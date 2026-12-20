#include "banking.h"

void read_text(const char *prompt, char *out, size_t size)
{
    size_t len;
    int ch;

    while (1)
    {
        printf("%s", prompt);

        if (fgets(out, size, stdin) == NULL)
        {
            out[0] = '\0';
            return;
        }

        len = strlen(out);

        if (len > 0 && out[len - 1] == '\n')
        {
            out[len - 1] = '\0';
        }
        else
        {
            ch = getchar();

            if (ch != '\n' && ch != EOF)
            {
                while ((ch = getchar()) != '\n' && ch != EOF)
                {
                }

                printf("Input is too long. Please try again.\n");
                continue;
            }
        }

        len = strlen(out);

        while (len > 0 && isspace((unsigned char)out[len - 1]))
        {
            out[--len] = '\0';
        }

        if (out[0] == '\0')
        {
            printf("This field cannot be empty.\n");
            continue;
        }

        return;
    }
}

int read_int(const char *prompt, int min, int max)
{
    char buffer[80];
    char *end;
    long value;

    while (1)
    {
        read_text(prompt, buffer, sizeof(buffer));

        value = strtol(buffer, &end, 10);

        while (isspace((unsigned char)*end))
        {
            end++;
        }

        if (end != buffer && *end == '\0' &&
            value >= min && value <= max)
        {
            return (int)value;
        }

        printf("Enter a valid number between %d and %d.\n", min, max);
    }
}

double read_amount(const char *prompt)
{
    char buffer[80];
    char *end;
    double value;

    while (1)
    {
        read_text(prompt, buffer, sizeof(buffer));

        value = strtod(buffer, &end);

        while (isspace((unsigned char)*end))
        {
            end++;
        }

        if (end != buffer && *end == '\0' &&
            value > 0.0 && value <= 100000000.0)
        {
            return value;
        }

        printf("Enter a valid positive amount.\n");
    }
}

void pause_screen(void)
{
    char temp[8];

    printf("\nPress Enter to continue...");
    fgets(temp, sizeof(temp), stdin);
}

void clear_screen(void)
{
    printf("\033[2J\033[H");
}

void current_datetime(char *out, size_t size)
{
    time_t now;
    struct tm *tm_info;

    now = time(NULL);
    tm_info = localtime(&now);

    if (tm_info != NULL)
    {
        strftime(out, size, "%Y-%m-%d %H:%M:%S", tm_info);
    }
    else
    {
        snprintf(out, size, "Unknown");
    }
}
