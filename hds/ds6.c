#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int coeff;
    int exp;
    struct Node *next;
};

struct Node *createNode(int coeff, int exp)
{
    struct Node *newNode =
        (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = NULL;

    return newNode;
}

struct Node *insert(struct Node *head, int coeff, int exp)
{
    struct Node *newNode, *temp;

    newNode = createNode(coeff, exp);

    if (head == NULL)
    {
        return newNode;
    }

    temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;

    return head;
}

void display(struct Node *head)
{
    struct Node *temp = head;

    if (temp == NULL)
    {
        printf("Polynomial is empty.\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%dx^%d", temp->coeff, temp->exp);

        if (temp->next != NULL)
        {
            printf(" + ");
        }

        temp = temp->next;
    }

    printf("\n");
}

struct Node *multiply(struct Node *poly1, struct Node *poly2)
{
    struct Node *result = NULL;
    struct Node *a, *b, *temp;

    for (a = poly1; a != NULL; a = a->next)
    {
        for (b = poly2; b != NULL; b = b->next)
        {
            int coeff = a->coeff * b->coeff;
            int exp = a->exp + b->exp;

            temp = result;

            while (temp != NULL && temp->exp != exp)
            {
                temp = temp->next;
            }

            if (temp != NULL)
            {
                temp->coeff += coeff;
            }
            else
            {
                result = insert(result, coeff, exp);
            }
        }
    }

    return result;
}

int main()
{
    struct Node *poly1 = NULL;
    struct Node *poly2 = NULL;
    struct Node *result = NULL;

    int coeff, exp, n, m, i;

    printf("Enter the number of terms in the first polynomial: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter coefficient and exponent for term %d: ", i + 1);
        scanf("%d %d", &coeff, &exp);

        poly1 = insert(poly1, coeff, exp);
    }

    printf("Enter the number of terms in the second polynomial: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++)
    {
        printf("Enter coefficient and exponent for term %d: ", i + 1);
        scanf("%d %d", &coeff, &exp);

        poly2 = insert(poly2, coeff, exp);
    }

    printf("\nFirst Polynomial: ");
    display(poly1);

    printf("Second Polynomial: ");
    display(poly2);

    result = multiply(poly1, poly2);

    printf("Resultant Polynomial after multiplication: ");
    display(result);

    return 0;
}