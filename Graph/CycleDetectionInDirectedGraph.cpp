#include <bits/stdc++.h>
using namespace std;
void addEdge(vector<int> arr[], int u, int v)
{
    arr[u].push_back(v);
}


//!DFS BASED SOLTUION SIMILAR TO DFS TRAVERSAL JUST NEW CHANGES ARE RECst[]
bool DFSRec(vector<int> arr[], int s, vector<bool> &visited, vector<bool> &recSt)
{
    visited[s] = 1;
    recSt[s] = 1;
    for (auto u : arr[s])
    {
        if (visited[u] == false && DFSRec(arr, u, visited, recSt) == true)
        {
            return true;
        }
        else if (recSt[u] == true)
        {
            return true;
        }
    }
    recSt[s] = false;
    return false;
}

bool CycleDetection(vector<int> arr[], int V)
{

    vector<bool> visited(V, false);
    vector<bool> recSt(V, false);

    for (int i = 0; i < V; i++)
    {
        if (DFSRec(arr, i, visited, recSt) == true)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    int V = 6;
    vector<int> arr[V];
    addEdge(arr, 0, 1);
    addEdge(arr, 2, 1);
    addEdge(arr, 2, 3);
    addEdge(arr, 3, 4);
    addEdge(arr, 4, 5);
    addEdge(arr, 5, 3);
    cout << CycleDetection(arr, V) << endl;
    return 0;
}