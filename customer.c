#include "banking.h"

static unsigned int generate_account_number(void)
{
    unsigned int number;

    do
    {
        number = 10000000 + (unsigned int)(rand() % 90000000);
    }
    while (find_customer(number) != NULL);

    return number;
}

static unsigned int generate_pin(void)
{
    return 1000 + (unsigned int)(rand() % 9000);
}

Customer *login_customer(void)
{
    int account_input;
    int pin_input;
    Customer *customer;

    account_input = read_int("Enter account number: ", 10000000, 99999999);

    pin_input = read_int("Enter 4-digit PIN: ", 1000, 9999);

    customer = find_customer((unsigned int)account_input);

    if (customer == NULL)
    {
        printf("Invalid account number or PIN.\n");
        return NULL;
    }

    if (customer->pin != (unsigned int)pin_input)
    {
        printf("Invalid account number or PIN.\n");
        return NULL;
    }

    printf("\nLogin successful!\n");

    return customer;
}

void create_account(void)
{
    Customer *customer;
    int valid;
    size_t i;

    customer = (Customer *)calloc(1, sizeof(Customer));

    if (customer == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    customer->account_no = generate_account_number();

    customer->pin = generate_pin();

    read_text("Enter customer name: ",customer->name,sizeof(customer->name));

    read_text("Enter address: ",customer->address,sizeof(customer->address));

    while (1)
    {
        read_text("Enter phone number (10 digits): ",customer->phone,sizeof(customer->phone));

        if (strlen(customer->phone) == 10)
        {
            valid = 1;

            for (i = 0; i < 10; i++)
            {
                if (!isdigit((unsigned char)customer->phone[i]))
                {
                    valid = 0;
                    break;
                }
            }

            if (valid == 1)
            {
                break;
            }
        }

        printf("Phone number must contain exactly 10 digits.\n");
    }

    while (1)
    {
        read_text("Enter email address: ",customer->email,sizeof(customer->email));

        if (strchr(customer->email, '@') != NULL && strchr(strchr(customer->email, '@') + 1, '.') != NULL)
        {
            break;
        }

        printf("Enter a valid email address.\n");
    }

    customer->account_type = (AccountType)read_int("Account type (1-Savings, 2-Current): ", 1, 2);

    while (1)
    {
        read_text("Enter date of birth (YYYY-MM-DD): ",customer->dob,sizeof(customer->dob));

        if (strlen(customer->dob) == 10 && customer->dob[4] == '-' && customer->dob[7] == '-')
        {
            break;
        }

        printf("Use YYYY-MM-DD format.\n");
    }

    customer->balance = OPENING_BALANCE;

    current_datetime(customer->opening_date,sizeof(customer->opening_date));

    add_customer(customer);

    if (!add_transaction(customer, OPENING, OPENING_BALANCE))
    {
        remove_customer(customer->account_no);

        printf("Account creation failed!\n");

        return;
    }

    printf("\nAccount created successfully!\n");

    printf("Account Number: %u\n", customer->account_no);

    printf("PIN: %u\n", customer->pin);

    printf("Opening Balance: %f\n", customer->balance);

    printf("Account Type: ");

    if (customer->account_type == SAVINGS)
    {
        printf("Savings\n");
    }
    else
    {
        printf("Current\n");
    }
}