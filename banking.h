#ifndef BANKING_H
#define BANKING_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <ctype.h>

#define NAME_LEN 60
#define ADDRESS_LEN 120
#define PHONE_LEN 20
#define EMAIL_LEN 80
#define DATA_FILE "bank_data.dat"
#define OPENING_BALANCE 1000.00

typedef enum
{
        SAVINGS = 1, CURRENT = 2
}
AccountType;
typedef enum
{
        DEPOSIT = 1, WITHDRAWAL = 2, OPENING = 3
}
TransactionType;

typedef struct Transaction
{
    unsigned int id;
    TransactionType type;
    double amount;
    double balance_after;
    char date_time[30];
    struct Transaction *next;
}
Transaction;

typedef struct Customer
{
    unsigned int account_no;
    unsigned int pin;
    char name[NAME_LEN];
    char address[ADDRESS_LEN];
    char phone[PHONE_LEN];
    char email[EMAIL_LEN];
    AccountType account_type;
    double balance;
    char dob[11];
    char opening_date[30];
    Transaction *transactions;
    struct Customer *next;
}
Customer;

extern Customer *head;

void read_text(const char *prompt, char *out, size_t size);
int read_int(const char *prompt, int min, int max);
double read_amount(const char *prompt);
void pause_screen(void);
void clear_screen(void);
void current_datetime(char *out, size_t size);

Customer *find_customer(unsigned int account_no);
Customer *login_customer(void);
void add_customer(Customer *customer);
int remove_customer(unsigned int account_no);
void free_transactions(Transaction *t);
void free_all_customers(void);
void create_account(void);
void update_account(void);
void delete_account(void);
void display_one_account(void);
void display_all_accounts(void);
void deposit_money(void);
void withdraw_money(void);
void show_transaction_history(void);
int add_transaction(Customer *customer, TransactionType type, double amount);
void save_data(void);
void load_data(void);

#endif