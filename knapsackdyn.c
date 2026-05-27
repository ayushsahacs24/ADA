#include <stdio.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int main()
{
    int n, W, i, w;

    printf("Enter number of items: ");
    scanf("%d", &n);

    int wt[n], val[n];

    printf("Enter weights of items:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &wt[i]);

    printf("Enter values of items:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &val[i]);

    printf("Enter knapsack capacity: ");
    scanf("%d", &W);

    int K[n + 1][W + 1];

    // Build DP table
    for(i = 0; i <= n; i++)
    {
        for(w = 0; w <= W; w++)
        {
            if(i == 0 || w == 0)
            {
                K[i][w] = 0;
            }
            else if(wt[i - 1] <= w)
            {
                K[i][w] = max(
                    val[i - 1] + K[i - 1][w - wt[i - 1]],
                    K[i - 1][w]
                );
            }
            else
            {
                K[i][w] = K[i - 1][w];
            }
        }
    }

    printf("\nMaximum Profit = %d\n", K[n][W]);

    // Find selected objects
    printf("\nObjects selected are:\n");

    w = W;

    for(i = n; i > 0 && w > 0; i--)
    {
        // Item included
        if(K[i][w] != K[i - 1][w])
        {
            printf("Object %d -> Weight = %d, Value = %d\n",
                   i, wt[i - 1], val[i - 1]);

            w = w - wt[i - 1];
        }
    }

    return 0;
}