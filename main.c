#include "banking.h"

static void show_menu(void)
{
    printf("\n========== C BANKING MANAGEMENT SYSTEM ==========\n");
    printf("1. Create new account\n");
    printf("2. Update account details\n");
    printf("3. Delete account\n");
    printf("4. View an account\n");
    printf("5. Deposit money\n");
    printf("6. Withdraw money\n");
    printf("7. View all accounts\n");
    printf("8. Transaction history\n");
    printf("9. Save data\n");
    printf("0. Exit\n");
    printf("=================================================\n");
}

int main(void)
{
    int choice;
    srand((unsigned int)time(NULL));
    load_data();
    do
    {
        show_menu();
        choice = read_int("Enter your choice: ", 0, 9);
        switch (choice)
        {
            case 1: create_account();
                    break;
            case 2: update_account();
                    break;
            case 3: delete_account();
                    break;
            case 4: display_one_account();
                    break;
            case 5: deposit_money();
                    break;
            case 6: withdraw_money();
                    break;
            case 7: display_all_accounts();
                    break;
            case 8: show_transaction_history();
                    break;
            case 9: save_data();
                    break;
            case 0: save_data();
                    printf("Thank you for using the banking system.\n");
                    break;
        }
        if (choice != 0)
                pause_screen();
    }
    while (choice != 0);
    free_all_customers();
    return 0;
}
