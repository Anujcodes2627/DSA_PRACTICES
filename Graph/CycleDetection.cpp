#include <bits/stdc++.h>
using namespace std;
void addEdge(vector<int> arr[], int a, int b)
{
    arr[a].push_back(b);
    arr[b].push_back(a);
}
//^DFS BASED SOLTUION
bool DFS(vector<int> arr[], int s, int V, vector<bool> &visited, int parent)
{
    visited[s] = 1;
    for (auto x : arr[s])
    {
        if (!visited[x])
        {
            if (DFS(arr, x, V, visited, s) == true)
                return true;
        }
        else if (x != parent)
            return true;
    }
    return false;
}
bool Cycle(vector<int> arr[], int V)
{
    vector<bool> visited(V, false);

    for (int i = 0; i < V; i++)
    {
        if (!visited[i])
        {
            if (DFS(arr, i, V, visited, -1) == true)
            {
                return true;
            }
        }
    }
    return false;
}

//! BASED ON TOPOLOGICAL SORTING

bool IsCycle(vector<int> arr[], int V)
{
    vector<int> Indegree(V, 0);
    for (int i = 0; i < V; i++)
    {
        for (auto u : arr[i])
        {
            Indegree[u]++;
        }
    }
    queue<int>q;
    for(int i=0;i<V;i++){
        if(Indegree[i]==0){
            q.push(i);
        }
    }
    int count =0;
    while(!q.empty()){
        int u=q.front();
        q.pop();
        for(auto s:arr[u]){
            Indegree[s]--;
            if(Indegree[s]==0){
                q.push(s);
            }
        }
        count++;
    }
    return (count!=V);
}
int main()
{
    int V = 5;
    vector<int> adj[V];
    addEdge(adj, 1, 0);
    addEdge(adj, 2, 1);
    addEdge(adj, 3, 2);
    addEdge(adj, 4, 1);
    cout << IsCycle(adj, V);
    return 0;
}