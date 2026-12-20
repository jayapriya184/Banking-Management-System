#include "banking.h"

void update_account(void)
{
    Customer *c;
    int choice;
    c = login_customer();
    if (!c)
            return;
    do
    {
        printf("\n--- UPDATE ACCOUNT ---\n");
        printf("1. Name\n2. Address\n3. Phone\n4. Email\n5. Date of birth\n6. Account type\n0. Return\n");
        choice = read_int("Enter choice: ", 0, 6);
        switch (choice)
        {
            case 1: read_text("New name: ", c->name, sizeof c->name);
                    break;
            case 2: read_text("New address: ", c->address, sizeof c->address);
                    break;
            case 3: read_text("New phone: ", c->phone, sizeof c->phone);
                    break;
            case 4: read_text("New email: ", c->email, sizeof c->email);
                    break;
            case 5: read_text("New DOB (YYYY-MM-DD): ", c->dob, sizeof c->dob);
                    break;
            case 6: c->account_type = (AccountType)read_int("1-Savings, 2-Current: ", 1, 2);
                    break;
            case 0: break;
        }
        if (choice != 0)
                printf("Account details updated.\n");
    }
    while (choice != 0);
}

void delete_account(void)
{
    Customer *c = login_customer();
    int confirm;
    if (!c)
            return;
    printf("Delete account %u belonging to %s?\n", c->account_no, c->name);
    confirm = read_int("Enter 1 to confirm, 0 to cancel: ", 0, 1);
    if (confirm && remove_customer(c->account_no))
            printf("Account deleted successfully.\n");
    else
            printf("Deletion cancelled.\n");
}
