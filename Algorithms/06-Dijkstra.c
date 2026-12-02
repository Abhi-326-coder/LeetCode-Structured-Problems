#include <stdio.h>
#include <limits.h>

#define MAXV 100
#define INF INT_MAX

// Find the unvisited vertex with minimum distance
int minDistance(int dist[], int visited[], int V)
{
    int min = INF;
    int minIndex = -1;

    for (int v = 0; v < V; v++)
    {
        if (!visited[v] && dist[v] < min)
        {
            min = dist[v];
            minIndex = v;
        }
    }

    return minIndex;
}

// Print the shortest path recursively
void printPath(int parent[], int v)
{
    if (v == -1)
    {
        return;
    }

    printPath(parent, parent[v]);
    printf("%d ", v);
}

int main()
{
    int V;
    int graph[MAXV][MAXV];

    // Input number of vertices
    printf("Enter number of locations (vertices): ");
    scanf("%d", &V);

    // Validate number of vertices
    if (V <= 0 || V > MAXV)
    {
        printf("Invalid number of vertices.\n");
        return 1;
    }

    // Input adjacency matrix
    printf("Enter adjacency matrix (0 for no direct road):\n");

    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    // Input source vertex
    int src;

    printf("Enter source location (0 to %d): ", V - 1);
    scanf("%d", &src);

    // Validate source
    if (src < 0 || src >= V)
    {
        printf("Invalid source location.\n");
        return 1;
    }

    // Arrays for Dijkstra's Algorithm
    int dist[MAXV];
    int visited[MAXV];
    int parent[MAXV];

    // Initialize arrays
    for (int i = 0; i < V; i++)
    {
        dist[i] = INF;
        visited[i] = 0;
        parent[i] = -1;
    }

    // Distance from source to itself is zero
    dist[src] = 0;

    // Dijkstra's Algorithm - O(V^2)
    for (int count = 0; count < V - 1; count++)
    {
        // Find vertex with minimum distance
        int u = minDistance(dist, visited, V);

        // Stop if remaining vertices are unreachable
        if (u == -1)
        {
            break;
        }

        // Mark vertex as visited
        visited[u] = 1;

        // Update distances of adjacent vertices
        for (int v = 0; v < V; v++)
        {
            if (!visited[v] &&
                graph[u][v] > 0 &&
                dist[u] != INF)
            {
                int newDist = dist[u] + graph[u][v];

                if (newDist < dist[v])
                {
                    dist[v] = newDist;
                    parent[v] = u;
                }
            }
        }
    }

    // Display results
    printf("\nShortest paths from location %d:\n", src);
    printf("To\tDistance\tRoute\n");

    for (int v = 0; v < V; v++)
    {
        printf("%d\t", v);

        if (dist[v] == INF)
        {
            printf("INF\t\tNo route\n");
        }
        else
        {
            printf("%d\t\t", dist[v]);

            printPath(parent, v);

            printf("\n");
        }
    }

    return 0;
}