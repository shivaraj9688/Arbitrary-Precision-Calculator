#ifndef APC_H
#define APC_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
} Node;

/* List functions */
void insert_at_first(Node **head, Node **tail, int data);
void insert_at_last(Node **head, Node **tail, int data);
void delete_list(Node **head, Node **tail);
void print_list(Node *head);
int list_length(Node *head);

/* Input */
int string_to_list(char *str, Node **head, Node **tail);

/* Arithmetic */
void addition(Node *h1, Node *h2, Node **rh, Node **rt);
void subtraction(Node *h1, Node *h2, Node **rh, Node **rt);
void multiplication(Node *h1, Node *h2, Node **rh, Node **rt);
void division(Node *h1, Node *h2, Node **rh, Node **rt);
void modulus(Node *h1, Node *h2, Node **rh, Node **rt);

/* Utility */
int compare(Node *h1, Node *h2);

#endif