#include <bits/stdc++.h>
using namespace std;
void addEdge(vector<int> adj[], int u, int v)
{
    adj[u].push_back(v);
    adj[v].push_back(u);
}
//! CORRECT BUT NOT EFFICIENT
void ShortestPath(vector<int> arr[], int s, int v)
{
    vector<int> ans(v, INT_MAX);
    ans[s] = 0;
    for (auto x : arr[s])
    {
        ans[x] = 1;
        for (auto y : arr[x])
        {
            ans[y] = min(ans[y], 1 + ans[x]);
        }
    }
    for (auto x : ans)
    {
        cout << x << " ";
    }
}
//!EFFICIENT ALGO
void ShorTestPath(vector<int> arr[], int s, int v)
{
    vector<int> ans(v, INT_MAX);
    vector<bool> visited(v, false);
    queue<int> q;
    q.push(s);
    visited[s] = 1;
    ans[s] = 0;
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (auto x : arr[u])
        {
            if (!visited[x])
            {
                ans[x] = ans[u] + 1;
                visited[x] = 1;
                q.push(x);
            }
        }
    }
    for (auto x : ans)
    {
        cout << x << " ";
    }
}

int main()
{
    int V = 6;
    vector<int> arr[6];
    addEdge(arr, 0, 2);
    addEdge(arr, 3, 2);
    addEdge(arr, 3, 1);
    addEdge(arr, 2, 4);
    addEdge(arr, 0, 1);
    addEdge(arr, 0, 4);
    addEdge(arr, 5, 4);
    ShortestPath(arr, 0, V);

    return 0;
}