#include <bits/stdc++.h>
using namespace std;
vector<int> TopoLogicalSorting(vector<pair<int,int>> arr[], int V)
{
    vector<int> temp;
    vector<int> inDegree(V, 0);
    for (int i = 0; i < V; i++)
    {
        for (auto u : arr[i])
        {
            inDegree[u.first]++;
        }
    }
    queue<int> q;
    for (int i = 0; i < V; i++)
    {
        if (inDegree[i] == 0)
        {
            temp.push_back(i);

            q.push(i);
        }
    }

    while (!q.empty())
    {
        int u = q.front();
        cout << u << " ";
        q.pop();
        for (auto a : arr[u])
        {
            inDegree[a.first]--;
            if (inDegree[a.first] == 0)
            {
                temp.push_back(a.first);
                q.push(a.first);
            }
        }
    }
    return temp;
}

void ShortestPath(vector<pair<int, int>> arr[], int s, int V)
{
    vector<int> dist(V, INT_MAX);
    vector<int>topo=TopoLogicalSorting(arr,V);
}

int main()
{
    return 0;
}