#include <bits/stdc++.h>
using namespace std;

//^ Function to implement the Bellman-Ford algorithm
void BellmanFord(vector<int> adj[], vector<vector<int>> mat, int source, int V)
{
    //^ Step 1: Initialize the distance vector with maximum values (INF)
    vector<int> dist(V, INT_MAX);
    dist[source] = 0; // Distance to the source is 0

    //^ Step 2: Relax all edges (V-1) times
    for (int count = 0; count < V - 1; count++)
    {
        //^ Iterate through all edges
        for (int u = 0; u < V; u++)
        {
            for (int v : adj[u]) //^ Traverse all adjacent vertices
            {
                //^ Relax the edge if a shorter path is found
                if (dist[u] != INT_MAX && dist[v] > dist[u] + mat[u][v])
                {
                    dist[v] = dist[u] + mat[u][v];
                }
            }
        }
    }

    //^ Step 3: Print the shortest distance from the source to all vertices
    cout << "Shortest distances from source " << source << ":\n";
    for (int i = 0; i < V; i++)
    {
        if (dist[i] == INT_MAX)
            cout << "INF "; //^ If not reachable, print INF
        else
            cout << dist[i] << " ";
    }
    cout << endl;

    //^ Step 4: Check for negative weight cycles
    for (int u = 0; u < V; u++)
    {
        for (int v : adj[u])
        {
            //^ If we can still relax an edge, then a negative weight cycle exists
            if (dist[u] != INT_MAX && dist[v] > dist[u] + mat[u][v])
            {
                cout << "Graph contains a Negative Weight Cycle\n";
                return; //^ No need to check further
            }
        }
    }
}

int main()
{
    int V = 4; //^ Number of vertices
    vector<int> adj[V]; //^ Adjacency list representation

    //^ Adjacency matrix representation of the weighted graph
    vector<vector<int>> mat{
        {0, 4, 8, 0},
        {0, 0, -8, 0},
        {0, 0, 0, 2},
        {0, 3, 0, 0}};

    //^ Convert adjacency matrix to adjacency list
    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            if (mat[i][j] != 0) //^ If there is an edge
            {
                adj[i].push_back(j);
            }
        }
    }

    //^ Run Bellman-Ford algorithm from source vertex 0
    BellmanFord(adj, mat, 0, V);

    return 0;
}
