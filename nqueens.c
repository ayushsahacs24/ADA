#include<stdio.h>
#include<stdlib.h>

int x[20], count = 0;

int place(int k, int i)
{
    int j;

    for(j = 1; j < k; j++)
    {
        if(x[j] == i || abs(x[j] - i) == abs(j - k))
            return 0;
    }

    return 1;
}

void nqueen(int k, int n)
{
    int i, j;

    for(i = 1; i <= n; i++)
    {
        if(place(k, i))
        {
            x[k] = i;

            if(k == n)
            {
                count++;

                printf("\nSolution %d:\n", count);

                for(j = 1; j <= n; j++)
                    printf("Queen %d placed at row %d column %d\n",
                           j, j, x[j]);
            }
            else
            {
                nqueen(k + 1, n);
            }
        }
    }
}

int main()
{
    int n;

    printf("Enter the number of queens: ");
    scanf("%d", &n);

    nqueen(1, n);

    printf("\nTotal solutions = %d\n", count);

    return 0;
}