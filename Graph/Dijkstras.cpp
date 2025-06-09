#include <bits/stdc++.h>
using namespace std;

//! Function to perform Dijkstra's algorithm on a graph
vector<int> Dijkstras(vector<vector<int>> graph, int src, int V)
{
    //~ Initialize distance vector with maximum value (infinity) for all vertices
    vector<int> dist(V, INT_MAX);

    //~ Initialize a boolean vector to track finalized (visited) vertices
    vector<bool> fin(V, false);

    //~ Distance to the source vertex is always 0
    dist[src] = 0;

    //~ Perform relaxation for V vertices
    for (int count = 0; count < V; count++)
    {
        // Find the vertex with the smallest tentative distance that is not finalized
        int u = -1;
        for (int i = 0; i < V; i++)
        {
            if (!fin[i] && (u == -1 || dist[i] < dist[u]))
            {
                u = i; //~ Update the vertex with the smallest distance
            }
        }

        //~ If no valid vertex is found (disconnected graph), terminate early
        if (u == -1)
            return dist;

        //~ Mark the chosen vertex as finalized
        fin[u] = true;

        //~ Update distances of adjacent vertices
        for (int v = 0; v < V; v++)
        {
            //~ Relax the edge if:
            //~ 1. The vertex is not finalized
            //~ 2. There's a direct edge between u and v (graph[u][v] != 0)
            //~ 3. The current path through u provides a shorter distance to v
            if (!fin[v] && graph[u][v] != 0)
            {
                dist[v] = min(dist[v], (dist[u] + graph[u][v]));
            }
        }
    }

    //~ Return the vector of shortest distances from the source to all vertices
    return dist;
}

int main()
{

    vector<vector<int>> graph = {
        {0, 10, 0, 0, 0},
        {0, 0, 5, 0, 0},
        {0, 0, 0, 1, 0},
        {0, 0, 0, 0, 2},
        {0, 0, 0, 0, 0}};

    int V = 5;
    int src = 0;

    vector<int> distances = Dijkstras(graph, src, V);

    cout << "Shortest distances from source " << src << ":\n";
    for (int i = 0; i < V; i++)
    {
        cout << "Vertex " << i << ": " << distances[i] << "\n";
    }

    return 0;
}
