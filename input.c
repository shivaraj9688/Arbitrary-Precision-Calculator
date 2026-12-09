#include "apc.h"

int string_to_list(char *str, Node **head, Node **tail)
{
    int i = 0;

    if (str == NULL || str[0] == '\0')
        return 0;

    /* Skip + or - */
    if (str[0] == '+' || str[0] == '-')
        i++;

    /* Only sign is invalid */
    if (str[i] == '\0')
        return 0;

    /* Validate the complete string */
    while (str[i] != '\0')
    {
        if (str[i] < '0' || str[i] > '9')
            return 0;

        i++;
    }

    /* Insert digits only after validation */
    i = 0;

    if (str[0] == '+' || str[0] == '-')
        i++;

    while (str[i] != '\0')
    {
        insert_at_last(head, tail, str[i] - '0');
        i++;
    }

    return 1;
}