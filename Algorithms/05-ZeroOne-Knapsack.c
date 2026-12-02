#include <stdio.h>
#include <stdlib.h>

#define MAX_ITEMS 200
#define MAX_CAPACITY 10000

int main()
{
    int n, W;
    int wt[MAX_ITEMS], val[MAX_ITEMS];

    // Input number of items
    printf("Enter number of items: ");
    scanf("%d", &n);

    // Validate number of items
    if (n <= 0 || n > MAX_ITEMS)
    {
        printf("Invalid number of items. Maximum allowed is %d.\n", MAX_ITEMS);
        return 1;
    }

    // Input truck capacity
    printf("Enter truck capacity (max weight): ");
    scanf("%d", &W);

    // Validate capacity
    if (W <= 0 || W > MAX_CAPACITY)
    {
        printf("Invalid capacity. Maximum allowed is %d.\n", MAX_CAPACITY);
        return 1;
    }

    // Input weights
    printf("Enter weights of items:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &wt[i]);
    }

    // Input values
    printf("Enter values of items:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &val[i]);
    }

    // dp[w] stores maximum value for capacity w
    int *dp = (int *)calloc(W + 1, sizeof(int));

    if (dp == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    /*
        take[i][w] = 1 if item i-1 is selected
        for capacity w
    */
    unsigned char **take =
        (unsigned char **)malloc((n + 1) * sizeof(unsigned char *));

    if (take == NULL)
    {
        printf("Memory allocation failed.\n");
        free(dp);
        return 1;
    }

    // Allocate memory for decision table
    for (int i = 0; i <= n; i++)
    {
        take[i] = (unsigned char *)calloc(
            W + 1,
            sizeof(unsigned char)
        );

        if (take[i] == NULL)
        {
            printf("Memory allocation failed.\n");

            for (int j = 0; j < i; j++)
            {
                free(take[j]);
            }

            free(take);
            free(dp);

            return 1;
        }
    }

    // Build DP table
    for (int i = 1; i <= n; i++)
    {
        for (int w = W; w >= wt[i - 1]; w--)
        {
            int newVal =
                val[i - 1] + dp[w - wt[i - 1]];

            if (newVal > dp[w])
            {
                dp[w] = newVal;

                // Mark item as selected
                take[i][w] = 1;
            }
        }
    }

    // Display maximum value
    printf("\nMaximum value that can be loaded = %d\n", dp[W]);

    // Backtracking
    int w = W;
    int totalWeight = 0;
    int totalValue = dp[W];

    printf("\nTruck Load Manifest (Selected Items):\n");
    printf("Item Index\tWeight\tValue\n");

    for (int i = n; i >= 1; i--)
    {
        if (take[i][w] == 1)
        {
            printf(
                "%d\t\t%d\t%d\n",
                i - 1,
                wt[i - 1],
                val[i - 1]
            );

            totalWeight += wt[i - 1];
            w -= wt[i - 1];
        }
    }

    // Display final results
    printf("\nTotal Loaded Weight = %d\n", totalWeight);

    printf(
        "Total Loaded Value = %d\n",
        totalValue
    );

    printf(
        "Unused Capacity = %d\n",
        W - totalWeight
    );

    // Free allocated memory
    for (int i = 0; i <= n; i++)
    {
        free(take[i]);
    }

    free(take);
    free(dp);

    return 0;
}