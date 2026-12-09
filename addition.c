#include "apc.h"

void addition(Node *h1, Node *h2, Node **rh, Node **rt)
{
    int carry = 0;
    int sum;

    Node *t1 = h1;
    Node *t2 = h2;

    while (t1->next != NULL)
        t1 = t1->next;

    while (t2->next != NULL)
        t2 = t2->next;

    while (t1 != NULL || t2 != NULL || carry)
    {
        sum = carry;

        if (t1 != NULL)
        {
            sum += t1->data;
            t1 = t1->prev;
        }

        if (t2 != NULL)
        {
            sum += t2->data;
            t2 = t2->prev;
        }

        insert_at_first(rh, rt, sum % 10);

        carry = sum / 10;
    }
}