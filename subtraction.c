#include "apc.h"

void subtraction(Node *h1, Node *h2, Node **rh, Node **rt)
{
    int borrow = 0;
    int diff;

    Node *t1 = h1;
    Node *t2 = h2;

    while (t1->next != NULL)
        t1 = t1->next;

    while (t2->next != NULL)
        t2 = t2->next;

    while (t1 != NULL)
    {
        diff = t1->data - borrow;

        if (t2 != NULL)
        {
            diff -= t2->data;
            t2 = t2->prev;
        }

        if (diff < 0)
        {
            diff += 10;
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        insert_at_first(rh, rt, diff);

        t1 = t1->prev;
    }

    /* Remove leading zeroes */
    while (*rh != NULL && (*rh)->data == 0 && (*rh)->next != NULL)
    {
        Node *temp = *rh;
        *rh = (*rh)->next;
        (*rh)->prev = NULL;
        free(temp);
    }
}