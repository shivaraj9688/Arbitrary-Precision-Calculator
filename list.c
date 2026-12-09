#include "apc.h"

void insert_at_first(Node **head, Node **tail, int data)
{
    Node *new = malloc(sizeof(Node));

    if (new == NULL)
        return;

    new->data = data;
    new->prev = NULL;
    new->next = *head;

    if (*head == NULL)
    {
        *head = new;
        *tail = new;
    }
    else
    {
        (*head)->prev = new;
        *head = new;
    }
}

void insert_at_last(Node **head, Node **tail, int data)
{
    Node *new = malloc(sizeof(Node));

    if (new == NULL)
        return;

    new->data = data;
    new->next = NULL;
    new->prev = *tail;

    if (*tail == NULL)
    {
        *head = new;
        *tail = new;
    }
    else
    {
        (*tail)->next = new;
        *tail = new;
    }
}

void delete_list(Node **head, Node **tail)
{
    Node *temp;

    while (*head != NULL)
    {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }

    *tail = NULL;
}

void print_list(Node *head)
{
    while (head != NULL)
    {
        printf("%d", head->data);
        head = head->next;
    }

    printf("\n");
}

int list_length(Node *head)
{
    int count = 0;

    while (head != NULL)
    {
        count++;
        head = head->next;
    }

    return count;
}

int compare(Node *h1, Node *h2)
{
    int len1 = list_length(h1);
    int len2 = list_length(h2);

    if (len1 > len2)
        return 1;

    if (len1 < len2)
        return -1;

    while (h1 != NULL)
    {
        if (h1->data > h2->data)
            return 1;

        if (h1->data < h2->data)
            return -1;

        h1 = h1->next;
        h2 = h2->next;
    }

    return 0;
}