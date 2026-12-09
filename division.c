#include "apc.h"
void division(Node *h1, Node *h2, Node **rh, Node **rt)
{
    Node *temp;
    Node *current_head = NULL;
    Node *current_tail = NULL;

    int quotient_digit;

    /* Check division by zero */
    if (h2 == NULL)
    {
        printf("ERROR: Division by zero\n");
        return;
    }

    /* Check if divisor is zero */
    temp = h2;

    while (temp != NULL)
    {
        if (temp->data != 0)
            break;

        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("ERROR: Division by zero\n");
        return;
    }

    /* If dividend < divisor */
    if (compare(h1, h2) < 0)
    {
        insert_at_last(rh, rt, 0);
        return;
    }

    /*
     * IMPORTANT:
     * Start traversing the dividend.
     */
    temp = h1;

    while (temp != NULL)
    {
        insert_at_last(&current_head,
                       &current_tail,
                       temp->data);

        while (current_head != NULL &&
               current_head->data == 0 &&
               current_head->next != NULL)
        {
            Node *del = current_head;

            current_head = current_head->next;
            current_head->prev = NULL;

            free(del);
        }

        quotient_digit = 0;

        while (compare(current_head, h2) >= 0)
        {
            Node *sub_head = NULL;
            Node *sub_tail = NULL;

            subtraction(current_head, h2,
                        &sub_head, &sub_tail);

            delete_list(&current_head, &current_tail);

            current_head = sub_head;
            current_tail = sub_tail;

            quotient_digit++;
        }

        insert_at_last(rh, rt, quotient_digit);

        temp = temp->next;
    }

    /* Remove leading zeroes */
    while (*rh != NULL &&
           (*rh)->data == 0 &&
           (*rh)->next != NULL)
    {
        Node *del = *rh;

        *rh = (*rh)->next;
        (*rh)->prev = NULL;

        free(del);
    }

    delete_list(&current_head, &current_tail);
}