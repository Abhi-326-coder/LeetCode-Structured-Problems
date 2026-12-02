#include <stdio.h>
#include <stdlib.h>

// Structure to represent an edge
typedef struct
{
    int u;
    int v;
    int w;
} Edge;

// Structure for Union-Find
typedef struct
{
    int parent;
    int rank;
} Subset;

// Compare edges based on weight for qsort
int compareEdges(const void *a, const void *b)
{
    const Edge *e1 = (const Edge *)a;
    const Edge *e2 = (const Edge *)b;

    return e1->w - e2->w;
}

// Find operation with path compression
int find(Subset subsets[], int i)
{
    if (subsets[i].parent != i)
    {
        subsets[i].parent =
            find(subsets, subsets[i].parent);
    }

    return subsets[i].parent;
}

// Union operation using rank
void unite(Subset subsets[], int x, int y)
{
    int rootX = find(subsets, x);
    int rootY = find(subsets, y);

    // Already in the same set
    if (rootX == rootY)
    {
        return;
    }

    // Union by rank
    if (subsets[rootX].rank < subsets[rootY].rank)
    {
        subsets[rootX].parent = rootY;
    }
    else if (subsets[rootX].rank > subsets[rootY].rank)
    {
        subsets[rootY].parent = rootX;
    }
    else
    {
        subsets[rootY].parent = rootX;
        subsets[rootX].rank++;
    }
}

int main()
{
    int V, E;

    // Input number of vertices
    printf("Enter number of nodes (buildings/routers): ");
    scanf("%d", &V);

    if (V <= 0)
    {
        printf("Invalid number of nodes.\n");
        return 1;
    }

    // Input number of edges
    printf("Enter number of edges (possible cable links): ");
    scanf("%d", &E);

    if (E <= 0)
    {
        printf("Invalid number of edges.\n");
        return 1;
    }

    // Allocate memory for edges
    Edge *edges = (Edge *)malloc(E * sizeof(Edge));

    if (edges == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Input edges
    printf("Enter edges in format: u v cost\n");
    printf("Note: Use node numbers 0 to %d\n", V - 1);

    for (int i = 0; i < E; i++)
    {
        scanf(
            "%d %d %d",
            &edges[i].u,
            &edges[i].v,
            &edges[i].w
        );

        // Validate vertices
        if (edges[i].u < 0 ||
            edges[i].u >= V ||
            edges[i].v < 0 ||
            edges[i].v >= V)
        {
            printf("Invalid node number.\n");
            free(edges);
            return 1;
        }
    }

    // Sort edges by weight
    qsort(
        edges,
        E,
        sizeof(Edge),
        compareEdges
    );

    // Allocate memory for Union-Find subsets
    Subset *subsets =
        (Subset *)malloc(V * sizeof(Subset));

    if (subsets == NULL)
    {
        printf("Memory allocation failed.\n");
        free(edges);
        return 1;
    }

    // Initialize Union-Find
    for (int i = 0; i < V; i++)
    {
        subsets[i].parent = i;
        subsets[i].rank = 0;
    }

    // Allocate memory for MST
    Edge *mst =
        (Edge *)malloc((V - 1) * sizeof(Edge));

    if (mst == NULL && V > 1)
    {
        printf("Memory allocation failed.\n");

        free(edges);
        free(subsets);

        return 1;
    }

    int mstEdges = 0;
    int totalCost = 0;

    // Kruskal's Algorithm
    for (int i = 0;
         i < E && mstEdges < V - 1;
         i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;

        int rootU = find(subsets, u);
        int rootV = find(subsets, v);

        // Add edge if it does not create a cycle
        if (rootU != rootV)
        {
            mst[mstEdges] = edges[i];

            totalCost += edges[i].w;

            mstEdges++;

            // Merge the two sets
            unite(subsets, rootU, rootV);
        }
    }

    // Check if MST exists
    if (mstEdges != V - 1)
    {
        printf(
            "\nMST not possible: "
            "Graph is not connected.\n"
        );
    }
    else
    {
        printf(
            "\nMinimum Cost Spanning Tree "
            "(Kruskal's Algorithm):\n"
        );

        printf("Edge\tCost\n");

        for (int i = 0; i < mstEdges; i++)
        {
            printf(
                "%d - %d\t%d\n",
                mst[i].u,
                mst[i].v,
                mst[i].w
            );
        }

        printf(
            "\nTotal Minimum Cable Cost = %d\n",
            totalCost
        );
    }

    // Free allocated memory
    free(edges);
    free(subsets);
    free(mst);

    return 0;
}