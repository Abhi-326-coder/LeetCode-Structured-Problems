#include <stdio.h>

#define MAX 20

int n;
int graph[MAX][MAX];
int indegree[MAX];

void topologicalSort()
{
    int queue[MAX];
    int front = 0, rear = -1;
    int count = 0;

    // Add all vertices with indegree 0 to queue
    for (int i = 0; i < n; i++)
    {
        if (indegree[i] == 0)
        {
            queue[++rear] = i;
        }
    }

    printf("\nTopological Order:\n");

    while (front <= rear)
    {
        int u = queue[front++];

        printf("Task %d ", u);

        count++;

        // Check all adjacent vertices
        for (int v = 0; v < n; v++)
        {
            if (graph[u][v] == 1)
            {
                indegree[v]--;

                if (indegree[v] == 0)
                {
                    queue[++rear] = v;
                }
            }
        }
    }

    // Check for cycle
    if (count != n)
    {
        printf("\nCycle detected! Topological sorting not possible.\n");
    }
}

int main()
{
    printf("Enter number of tasks: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    // Calculate indegree
    for (int i = 0; i < n; i++)
    {
        indegree[i] = 0;

        for (int j = 0; j < n; j++)
        {
            indegree[i] += graph[j][i];
        }
    }

    topologicalSort();

    return 0;
}