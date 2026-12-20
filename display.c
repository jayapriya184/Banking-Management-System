#include "banking.h"

static void print_customer(const Customer *c)
{
    printf("\nAccount Number: %u\n", c->account_no);
    printf("Name: %s\n", c->name);
    printf("Address: %s\n", c->address);
    printf("Phone: %s\n", c->phone);
    printf("Email: %s\n", c->email);

    printf("Account Type: ");

    if (c->account_type == SAVINGS)
    {
        printf("Savings\n");
    }
    else
    {
        printf("Current\n");
    }

    printf("Balance: %f\n", c->balance);
    printf("Date of Birth: %s\n", c->dob);
    printf("Opening Date: %s\n", c->opening_date);
}

void display_one_account(void)
{
    Customer *c;

    c = login_customer();

    if (c != NULL)
    {
        print_customer(c);
    }
}

void display_all_accounts(void)
{
    Customer *c;
    int count = 0;

    c = head;

    if (c == NULL)
    {
        printf("No accounts available.\n");
        return;
    }

    printf("\n----- ALL CUSTOMER ACCOUNTS -----\n");

    while (c != NULL)
    {
        printf("\nAccount Number: %u\n", c->account_no);
        printf("Name: %s\n", c->name);
        printf("Account Type: ");

        if (c->account_type == SAVINGS)
        {
            printf("Savings\n");
        }
        else
        {
            printf("Current\n");
        }

        printf("Balance: %f\n", c->balance);

        printf("-----------------------------\n");

        count++;

        c = c->next;
    }

    printf("\nTotal Accounts: %d\n", count);
}

