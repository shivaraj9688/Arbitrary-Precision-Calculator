#include "apc.h"

int main(int argc, char *argv[])
{
    Node *head1 = NULL;
    Node *tail1 = NULL;

    Node *head2 = NULL;
    Node *tail2 = NULL;

    Node *result_head = NULL;
    Node *result_tail = NULL;

    int sign1 = 1;
    int sign2 = 1;
    int result_sign = 1;
    int cmp;

    /* Check command line arguments */
    if (argc != 4)
    {
        printf("Invalid input\n");
        return 1;
    }

    /* Check operator */
    if (strlen(argv[2]) != 1)
    {
        printf("Invalid operator\n");
        return 1;
    }

    if (argv[2][0] != '+' &&
        argv[2][0] != '-' &&
        argv[2][0] != '*' &&
        argv[2][0] != '/')
    {
        printf("Invalid operator\n");
        return 1;
    }

    /* Get sign of first number */
    if (argv[1][0] == '-')
        sign1 = -1;

    /* Get sign of second number */
    if (argv[3][0] == '-')
        sign2 = -1;

    /*
     * Convert first number into linked list.
     * If invalid character is present, return error.
     */
    if (!string_to_list(argv[1], &head1, &tail1))
    {
        printf("Invalid input\n");

        delete_list(&head1, &tail1);
        delete_list(&head2, &tail2);

        return 1;
    }

    /*
     * Convert second number into linked list.
     * Example:
     *
     * 987654321AB -> Invalid input
     */
    if (!string_to_list(argv[3], &head2, &tail2))
    {
        printf("Invalid input\n");

        delete_list(&head1, &tail1);
        delete_list(&head2, &tail2);

        return 1;
    }

    /* Display numbers */
    printf("Number 1: ");
    print_list(head1);

    printf("Number 2: ");
    print_list(head2);

    /* Perform operation */
    switch (argv[2][0])
    {
        /* ================= ADDITION ================= */

        case '+':

            if (sign1 == sign2)
            {
                addition(head1,
                         head2,
                         &result_head,
                         &result_tail);

                result_sign = sign1;
            }
            else
            {
                cmp = compare(head1, head2);

                if (cmp == 0)
                {
                    insert_at_last(&result_head,
                                   &result_tail,
                                   0);

                    result_sign = 1;
                }
                else if (cmp > 0)
                {
                    subtraction(head1,
                                head2,
                                &result_head,
                                &result_tail);

                    result_sign = sign1;
                }
                else
                {
                    subtraction(head2,
                                head1,
                                &result_head,
                                &result_tail);

                    result_sign = sign2;
                }
            }

            break;

        /* ================= SUBTRACTION ================= */

        case '-':

            if (sign1 != sign2)
            {
                addition(head1,
                         head2,
                         &result_head,
                         &result_tail);

                result_sign = sign1;
            }
            else
            {
                cmp = compare(head1, head2);

                if (cmp == 0)
                {
                    insert_at_last(&result_head,
                                   &result_tail,
                                   0);

                    result_sign = 1;
                }
                else if (cmp > 0)
                {
                    subtraction(head1,
                                head2,
                                &result_head,
                                &result_tail);

                    result_sign = sign1;
                }
                else
                {
                    subtraction(head2,
                                head1,
                                &result_head,
                                &result_tail);

                    result_sign = -sign1;
                }
            }

            break;

        /* ================= MULTIPLICATION ================= */

        case '*':

            multiplication(head1,
                           head2,
                           &result_head,
                           &result_tail);

            result_sign = sign1 * sign2;

            break;

        /* ================= DIVISION ================= */

        case '/':

            /*
             * Check whether second number is zero.
             */
            {
                Node *temp = head2;
                int zero = 1;

                while (temp != NULL)
                {
                    if (temp->data != 0)
                    {
                        zero = 0;
                        break;
                    }

                    temp = temp->next;
                }

                if (zero)
                {
                    printf("ERROR: Division by zero\n");

                    delete_list(&head1, &tail1);
                    delete_list(&head2, &tail2);

                    return 1;
                }
            }

            division(head1,
                     head2,
                     &result_head,
                     &result_tail);

            result_sign = sign1 * sign2;

            break;
    }

    /* Print result */
    printf("Result: ");

    /*
     * Don't print '-' for zero.
     */
    if (result_sign == -1 &&
        result_head != NULL &&
        !(result_head->data == 0 &&
          result_head->next == NULL))
    {
        printf("-");
    }

    print_list(result_head);

    /* Free memory */
    delete_list(&head1, &tail1);
    delete_list(&head2, &tail2);
    delete_list(&result_head, &result_tail);

    return 0;
}