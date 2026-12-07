
#include <iostream>
using namespace std;

int adj[100][100];
bool visited[100];

void DFS(int node, int vertices)
{
    visited[node] = true;

    cout << node << " ";

    for (int i = 0; i < vertices; i++)
    {
        if (adj[node][i] == 1 && !visited[i])
        {
            DFS(i, vertices);
        }
    }
}

int main()
{
    int vertices, edges;

    cout << "Enter number of vertices: ";
    cin >> vertices;

    cout << "Enter number of edges: ";
    cin >> edges;

    // Initialize adjacency matrix
    for (int i = 0; i < vertices; i++)
    {
        for (int j = 0; j < vertices; j++)
        {
            adj[i][j] = 0;
        }
    }

    cout << "Enter edges:\n";

    for (int i = 0; i < edges; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    int start;
    cout << "Enter starting vertex: ";
    cin >> start;

    cout << "DFS Traversal: ";
    DFS(start, vertices);

    return 0;
}

