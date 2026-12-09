#include "apc.h"

void multiplication(Node *h1, Node *h2, Node **rh, Node **rt)
{
    Node *t1;
    Node *t2;

    Node *ph = NULL;
    Node *pt = NULL;

    int carry;
    int product;
    int shift = 0;

    /* If any number is empty */
    if (h1 == NULL || h2 == NULL)
    {
        insert_at_last(rh, rt, 0);
        return;
    }

    /* Start result with 0 */
    insert_at_last(rh, rt, 0);

    /* Go to last digit of second number */
    t2 = h2;

    while (t2->next != NULL)
        t2 = t2->next;

    /* Process each digit of second number */
    while (t2 != NULL)
    {
        int i;

        ph = NULL;
        pt = NULL;
        carry = 0;

        /* Go to last digit of first number */
        t1 = h1;

        while (t1->next != NULL)
            t1 = t1->next;

        /* Multiply h1 with current digit */
        while (t1 != NULL)
        {
            product = t1->data * t2->data + carry;

            insert_at_first(&ph, &pt, product % 10);

            carry = product / 10;

            t1 = t1->prev;
        }

        /* Insert remaining carry */
        if (carry != 0)
        {
            insert_at_first(&ph, &pt, carry);
        }

        /* Add zeros according to position */
        for (i = 0; i < shift; i++)
        {
            insert_at_last(&ph, &pt, 0);
        }

        /*
         * Add partial product to result.
         */
        {
            Node *r = *rt;
            Node *p = pt;

            Node *new_head = NULL;
            Node *new_tail = NULL;

            carry = 0;

            while (r != NULL || p != NULL || carry != 0)
            {
                int sum = carry;

                if (r != NULL)
                {
                    sum += r->data;
                    r = r->prev;
                }

                if (p != NULL)
                {
                    sum += p->data;
                    p = p->prev;
                }

                insert_at_first(&new_head,
                                &new_tail,
                                sum % 10);

                carry = sum / 10;
            }

            /*
             * Replace old result with new result.
             */
            delete_list(rh, rt);

            *rh = new_head;
            *rt = new_tail;
        }

        /* Delete partial product */
        delete_list(&ph, &pt);

        /* Move to previous digit of h2 */
        t2 = t2->prev;

        shift++;
    }

    /* Remove leading zeroes */
    while (*rh != NULL &&
           (*rh)->data == 0 &&
           (*rh)->next != NULL)
    {
        Node *temp = *rh;

        *rh = (*rh)->next;
        (*rh)->prev = NULL;

        free(temp);
    }

    /*
     * Update tail after removing leading zeroes.
     */
    *rt = *rh;

    while (*rt != NULL && (*rt)->next != NULL)
        *rt = (*rt)->next;
}