#include "banking.h"

Customer *head = NULL;

Customer *find_customer(unsigned int account_no)
{
    Customer *cur = head;
    while (cur)
    {
        if (cur->account_no == account_no) return cur;
        cur = cur->next;
    }
    return NULL;
}

void add_customer(Customer *customer)
{
    Customer **link = &head;
    while (*link) link = &(*link)->next;
    customer->next = NULL;
    *link = customer;
}

int remove_customer(unsigned int account_no)
{
    Customer **link = &head;
    while (*link)
    {
        if ((*link)->account_no == account_no)
        {
            Customer *victim = *link;
            *link = victim->next;
            free_transactions(victim->transactions);
            free(victim);
            return 1;
        }
        link = &(*link)->next;
    }
    return 0;
}

void free_transactions(Transaction *t)
{
    while (t)
    {
        Transaction *next = t->next;
        free(t);
        t = next;
    }
}

void free_all_customers(void)
{
    while (head)
    {
        Customer *next = head->next;
        free_transactions(head->transactions);
        free(head);
        head = next;
    }
}
