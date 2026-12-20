#include "banking.h"

#define FILE_MAGIC "CBANK01"
typedef struct
{
        char magic[8];
        unsigned int customer_count;
}
FileHeader;
typedef struct
{
        Customer customer;
        unsigned int transaction_count;
}
CustomerRecord;

void save_data(void)
{
    const char *temp_name = "bank_data.tmp";
    FILE *fp = fopen(temp_name, "wb");
    Customer *c;
    FileHeader header = {{0}, 0};
    if (!fp)
    {
            printf("Unable to open temporary file for saving.\n");
            return;
    }
    memcpy(header.magic, FILE_MAGIC, sizeof FILE_MAGIC);
    for (c = head; c; c = c->next)
            header.customer_count++;
    if (fwrite(&header, sizeof header, 1, fp) != 1)
            goto fail;
    for (c = head; c; c = c->next)
    {
        CustomerRecord record;
        Transaction *t;
        memset(&record, 0, sizeof record);
        record.customer = *c;
        record.customer.next = NULL;
        record.customer.transactions = NULL;
        for (t = c->transactions; t; t = t->next)
                record.transaction_count++;
        if (fwrite(&record, sizeof record, 1, fp) != 1)
                goto fail;
        for (t = c->transactions; t; t = t->next)
        {
            Transaction copy = *t;
            copy.next = NULL;
            if (fwrite(&copy, sizeof copy, 1, fp) != 1)
                    goto fail;
        }
    }
    if (fclose(fp) != 0)
    {
            remove(temp_name);
            printf("Save failed.\n");
            return;
    }
    if (rename(temp_name, DATA_FILE) != 0)
    {
            remove(temp_name);
            printf("Could not replace data file.\n");
            return;
    }
    printf("Data saved successfully.\n");
    return;
fail:
    fclose(fp);
    remove(temp_name);
    printf("Save failed. Existing data file was not replaced.\n");
}

void load_data(void)
{
    FILE *fp = fopen(DATA_FILE, "rb");
    FileHeader header;
    if (!fp)
            return;
    if (fread(&header, sizeof header, 1, fp) != 1 || memcmp(header.magic, FILE_MAGIC, sizeof FILE_MAGIC) != 0 || header.customer_count > 100000U)
    {
        fclose(fp);
        printf("Warning: invalid data file. Starting with an empty account list.\n");
        return;
    }
    for (unsigned int i = 0; i < header.customer_count; i++)
    {
        CustomerRecord record;
        Customer *c;
        if (fread(&record, sizeof record, 1, fp) != 1 || record.transaction_count > 100000U)
                goto damaged;
        c = calloc(1, sizeof *c);
        if (!c) goto damaged;
        *c = record.customer;
        c->next = NULL;
        c->transactions = NULL;
        add_customer(c);
        for (unsigned int j = 0; j < record.transaction_count; j++)
        {
            Transaction copy;
            Transaction *t, **link;
            if (fread(&copy, sizeof copy, 1, fp) != 1)
                    goto damaged;
            t = malloc(sizeof *t);
            if (!t) goto damaged;
            *t = copy;
            t->next = NULL;
            link = &c->transactions;
            while (*link) link = &(*link)->next;
            *link = t;
        }
    }
    fclose(fp);
    return;
damaged:
    fclose(fp);
    free_all_customers();
    printf("Warning: damaged data file. Starting with an empty account list.\n");
}
