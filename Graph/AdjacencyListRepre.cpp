#include <bits/stdc++.h>
using namespace std;
void addEdge(vector<int> adj[], int u, int v)
{
    adj[u].push_back(v);
    adj[v].push_back(u);
}
void PrintAdjacency(vector<int> adj[], int V)
{
    for (int i = 0; i < V; i++)
    {

        cout << "Adjacency List of " << i << "is ";
        for (int x : adj[i])
        {
            cout << x << " ";
        }
        cout << "\n";
    }
}
int main()
{
    int V = 4;
    vector<int> adj[V]; //! THIS IS DIFF FROM 2D VECTORS
    addEdge(adj, 1, 3);
    addEdge(adj, 1, 0);
    addEdge(adj, 1, 2);
    addEdge(adj, 0, 2);
    PrintAdjacency(adj, V);

    return 0;
}