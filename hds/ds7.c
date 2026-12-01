#include <stdio.h>
#include <stdlib.h>
struct node
{
    int row, col, value;
    struct node *prev, *next;
};
struct node *head = NULL, *tail = NULL;
void insert(int row, int col, int value)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->row = row;
    newNode->col = col; 
    newNode->value = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    newNode->prev = tail;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        tail->next = newNode;
    }
    tail = newNode;
}
void display(int a[10][10], int m, int n)
{
    struct node *temp = head;
    while (temp != NULL)
    {
        a[temp->row][temp->col] = temp->value;
        temp = temp->next;
    }
    printf("\nComplete Matrix:\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    int a[10][10] = {0};
    int m, n, i, j;
    printf("Enter rows and columns: ");
    scanf("%d %d", &m, &n);
    printf("Enter the matrix elements:\n");
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
            if (a[i][j] != 0)
            {
                insert(i, j, a[i][j]);
            }
        }
    }
    display(a, m, n);
    return 0;
}