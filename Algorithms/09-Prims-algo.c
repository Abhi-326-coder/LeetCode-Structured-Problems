#include <stdio.h>
#include <limits.h>

#define MAXV 100
#define INF INT_MAX

// Find the vertex with minimum key value
int minKey(int key[], int inMST[], int V)
{
    int minVal = INF;
    int minIdx = -1;

    for (int v = 0; v < V; v++)
    {
        if (!inMST[v] && key[v] < minVal)
        {
            minVal = key[v];
            minIdx = v;
        }
    }

    return minIdx;
}

int main()
{
    int V;
    int cost[MAXV][MAXV];

    // Input number of vertices
    printf("Enter number of nodes (substations): ");
    scanf("%d", &V);

    // Validate input
    if (V <= 0 || V > MAXV)
    {
        printf("Invalid number of nodes.\n");
        return 1;
    }

    // Input cost adjacency matrix
    printf("Enter cost adjacency matrix (0 = no direct line):\n");

    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }

    // parent[v] stores the node connecting v in MST
    int parent[MAXV];

    // key[v] stores minimum cost to connect v to MST
    int key[MAXV];

    // inMST[v] is 1 if vertex is already included in MST
    int inMST[MAXV];

    // Initialize arrays
    for (int i = 0; i < V; i++)
    {
        key[i] = INF;
        inMST[i] = 0;
        parent[i] = -1;
    }

    // Start from vertex 0
    key[0] = 0;

    // Build MST
    for (int count = 0; count < V - 1; count++)
    {
        // Select vertex with minimum key value
        int u = minKey(key, inMST, V);

        // Graph is disconnected
        if (u == -1)
        {
            break;
        }

        // Include selected vertex in MST
        inMST[u] = 1;

        // Update adjacent vertices
        for (int v = 0; v < V; v++)
        {
            if (!inMST[v] &&
                cost[u][v] > 0 &&
                cost[u][v] < key[v])
            {
                key[v] = cost[u][v];
                parent[v] = u;
            }
        }
    }

    // Check whether MST is possible
    for (int v = 1; v < V; v++)
    {
        if (parent[v] == -1)
        {
            printf(
                "\nMST not possible: "
                "Network graph is not connected.\n"
            );

            return 0;
        }
    }

    // Print MST edges
    int totalCost = 0;

    printf(
        "\nMinimum Cost Electricity Network "
        "(Prim's MST):\n"
    );

    printf("Edge\tCost\n");

    for (int v = 1; v < V; v++)
    {
        printf(
            "%d - %d\t%d\n",
            parent[v],
            v,
            cost[parent[v]][v]
        );

        totalCost += cost[parent[v]][v];
    }

    // Print total cost
    printf(
        "\nTotal Minimum Cost = %d\n",
        totalCost
    );

    return 0;
}