#include "banking.h"

int add_transaction(Customer *customer, TransactionType type, double amount)
{
    Transaction *newTransaction;
    Transaction *temp;

    newTransaction = (Transaction *)malloc(sizeof(Transaction));

    if (newTransaction == NULL)
    {
        printf("Memory allocation failed!\n");
        return 0;
    }

    newTransaction->id = 1;
    newTransaction->type = type;
    newTransaction->amount = amount;
    newTransaction->balance_after = customer->balance;

    current_datetime(newTransaction->date_time,sizeof(newTransaction->date_time));

    newTransaction->next = NULL;

    if (customer->transactions == NULL)
    {
        customer->transactions = newTransaction;
    }
    else
    {
        temp = customer->transactions;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        newTransaction->id = temp->id + 1;
        temp->next = newTransaction;
    }

    return 1;
}

void deposit_money(void)
{
    Customer *customer;
    double amount;

    customer = login_customer();

    if (customer == NULL)
    {
        return;
    }

    amount = read_amount("Enter deposit amount: ");

    if (amount <= 0)
    {
        printf("Invalid amount!\n");
        return;
    }

    customer->balance = customer->balance + amount;

    if (!add_transaction(customer, DEPOSIT, amount))
    {
        customer->balance = customer->balance - amount;
        printf("Transaction failed!\n");
        return;
    }

    printf("\nAmount deposited successfully!\n");
    printf("Deposited Amount: %f\n", amount);
    printf("Current Balance: %f\n", customer->balance);
}

void withdraw_money(void)
{
    Customer *customer;
    double amount;

    customer = login_customer();

    if (customer == NULL)
    {
        return;
    }

    amount = read_amount("Enter withdrawal amount: ");

    if (amount <= 0)
    {
        printf("Invalid amount!\n");
        return;
    }

    if (amount > customer->balance)
    {
        printf("Insufficient balance!\n");
        return;
    }

    customer->balance = customer->balance - amount;

    if (!add_transaction(customer, WITHDRAWAL, amount))
    {
        customer->balance = customer->balance + amount;
        printf("Transaction failed!\n");
        return;
    }

    printf("\nAmount withdrawn successfully!\n");
    printf("Withdrawn Amount: %f\n", amount);
    printf("Current Balance: %f\n", customer->balance);
}

void show_transaction_history(void)
{
    Customer *customer;
    Transaction *temp;

    customer = login_customer();

    if (customer == NULL)
    {
        return;
    }

    temp = customer->transactions;

    if (temp == NULL)
    {
        printf("\nNo transaction history available!\n");
        return;
    }

    printf("\n----- Transaction History -----\n");

    while (temp != NULL)
    {
        printf("\nTransaction ID: %d\n", temp->id);

        if (temp->type == DEPOSIT)
        {
            printf("Transaction Type: Deposit\n");
        }
        else if (temp->type == WITHDRAWAL)
        {
            printf("Transaction Type: Withdrawal\n");
        }
        else if (temp->type == OPENING)
        {
            printf("Transaction Type: Opening Balance\n");
        }

        printf("Amount: %f\n", temp->amount);
        printf("Balance: %f\n", temp->balance_after);
        printf("Date and Time: %s\n", temp->date_time);

        printf("-----------------------------\n");

        temp = temp->next;
    }
}