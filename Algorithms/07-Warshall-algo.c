#include <stdio.h>

#define MAX 100

int main()
{
    int n;
    int reach[MAX][MAX];

    // Input number of webpages
    printf("Enter number of webpages (vertices): ");
    scanf("%d", &n);

    // Validate input
    if (n <= 0 || n > MAX)
    {
        printf("Invalid number of webpages.\n");
        return 1;
    }

    // Input adjacency matrix
    printf("Enter adjacency matrix (1 if link exists, else 0):\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &reach[i][j]);

            // Ensure only 0 or 1 is stored
            if (reach[i][j] != 0 && reach[i][j] != 1)
            {
                printf("Invalid input. Enter only 0 or 1.\n");
                return 1;
            }
        }
    }

    // Warshall's Algorithm for Transitive Closure
    for (int k = 0; k < n; k++)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                reach[i][j] =
                    reach[i][j] ||
                    (reach[i][k] && reach[k][j]);
            }
        }
    }

    // Display reachability matrix
    printf("\nReachability Matrix (Transitive Closure):\n");
    printf("1 means reachable, 0 means not reachable\n\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", reach[i][j]);
        }

        printf("\n");
    }

    return 0;
}