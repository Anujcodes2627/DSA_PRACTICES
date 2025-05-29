#include <bits/stdc++.h>
using namespace std;

//^ Function to add an edge in an undirected graph
void addEdge(vector<int> adj[], int u, int v)
{
    adj[u].push_back(v);
    adj[v].push_back(u);
}

//^ BFS for a connected graph when the source node is given
void BFS(vector<int> arr[], int n, int s)
{
    vector<bool> visited(n, false); //^ To track visited nodes
    queue<int> q; //^ Queue for BFS traversal
    q.push(s);
    
    while (!q.empty())
    {
        int curr = q.front(); //^ Get the front node
        q.pop();
        cout << curr << " "; //^ Print the current node
        visited[curr] = true; //^ Mark the node as visited

        //^ Traverse all adjacent nodes
        for (auto x : arr[curr])
        {
            if (!visited[x])
            {
                visited[x] = true; //^ Mark as visited
                q.push(x); //^ Push adjacent node to the queue
            }
        }
    }
}

//^ BFS function for a graph where the source is not given and may be disconnected
void BFS2(vector<int> arr[], int s, vector<bool> &visited)
{
    queue<int> q; //^ Queue for BFS traversal
    q.push(s);
    visited[s] = true; //^ Mark the source node as visited
    
    while (!q.empty())
    {
        int curr = q.front(); //^ Get the front node
        q.pop();
        cout << curr << " "; //^ Print the current node

        //^ Traverse all adjacent nodes
        for (auto x : arr[curr])
        {
            if (!visited[x])
            {
                visited[x] = true; //^ Mark as visited
                q.push(x); //^ Push adjacent node to the queue
            }
        }
    }
}

//^ Function to handle disconnected graphs and call BFS on each component
void BFSDist(vector<int> arr[], int V)
{
    vector<bool> visited(V, false); //^ To track visited nodes
    
    //^ Loop through all vertices
    for (int i = 0; i < V; i++)
    {
        if (visited[i] == false) //^ If the node is not visited, perform BFS
        {
            BFS2(arr, i, visited);
        }
    }
}

int main()
{
    int V = 7; //^ Number of vertices
    vector<int> adj[V]; //^ Adjacency list representation of the graph

    //^ Adding edges to the graph
    addEdge(adj, 1, 0);
    addEdge(adj, 2, 0);
    addEdge(adj, 3, 2);
    addEdge(adj, 1, 3);
    addEdge(adj, 4, 6);
    addEdge(adj, 6, 5);
    addEdge(adj, 4, 5);

    //^ Call BFS for the whole graph (handles disconnected components)
    BFSDist(adj, V);

    return 0;
}
