#include <stdio.h>

#define MAX 100
#define INF 999999

// Function to print the path from city u to city v
void printPath(int next[MAX][MAX], int u, int v)
{
    // No route exists
    if (next[u][v] == -1)
    {
        printf("No route");
        return;
    }

    printf("%d", u);

    while (u != v)
    {
        u = next[u][v];
        printf(" -> %d", u);
    }
}

int main()
{
    int n;
    int dist[MAX][MAX];
    int next[MAX][MAX];

    // Input number of cities
    printf("Enter number of cities: ");
    scanf("%d", &n);

    // Validate input
    if (n <= 0 || n > MAX)
    {
        printf("Invalid number of cities.\n");
        return 1;
    }

    // Input travel time matrix
    printf("Enter travel time matrix:\n");
    printf("Use %d for INF (no direct route), 0 on diagonal.\n", INF);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &dist[i][j]);

            // Initialize next matrix for path reconstruction
            if (i == j || dist[i][j] == INF)
            {
                next[i][j] = -1;
            }
            else
            {
                next[i][j] = j;
            }
        }
    }

    // Floyd-Warshall Algorithm
    for (int k = 0; k < n; k++)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                // Check if path through k is possible
                if (dist[i][k] != INF &&
                    dist[k][j] != INF)
                {
                    int newDist =
                        dist[i][k] + dist[k][j];

                    // Update shortest distance
                    if (newDist < dist[i][j])
                    {
                        dist[i][j] = newDist;

                        // Update path information
                        next[i][j] = next[i][k];
                    }
                }
            }
        }
    }

    // Print shortest travel time matrix
    printf("\nAll-Pairs Shortest Travel Time Matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (dist[i][j] == INF)
            {
                printf("INF\t");
            }
            else
            {
                printf("%d\t", dist[i][j]);
            }
        }

        printf("\n");
    }

    // Print shortest routes between all city pairs
    printf("\nShortest Routes Between All City Pairs:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i != j)
            {
                printf("Route %d -> %d : ", i, j);

                printPath(next, i, j);

                if (dist[i][j] == INF)
                {
                    printf(" | Time: INF\n");
                }
                else
                {
                    printf(" | Time: %d\n", dist[i][j]);
                }
            }
        }
    }

    return 0;
}