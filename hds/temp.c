#include <stdio.h>
int main()
{
    int n, i;
    int moves;
    printf("Enter number of disks: ");
    scanf("%d", &n);
    moves = (1 << n) - 1;
    for (i = 1; i <= moves; i++)
    {
        if (i % 3 == 1)
            printf("Move disk from A to C\n");

        else if (i % 3 == 2)
            printf("Move disk from A to B\n");

        else
            printf("Move disk from B to C\n");
    }
    return 0;
}