#include <bits/stdc++.h>
using namespace std;

void AddEdge(vector<int> arr[], int a, int b)
{
    arr[a].push_back(b);
    arr[b].push_back(a);
}
//^RECURRSIVE APPROACH OF DFS
void DFSRec(vector<int> arr[], int s, vector<bool> &visited)
{
    cout << s << " ";
    visited[s] = true;
    for (int u : arr[s])
    {
        if (!visited[u])
        {
            DFSRec(arr, u, visited);
        }
    }
}

void Dfs(vector<int> arr[], int s, int V)
{
    vector<bool> visited(V, 0);
    DFSRec(arr, s, visited);
}

//^ FOR DISCONNECTED GRAPH
void DfsDis(vector<int> arr[], int s, int V)
{
    vector<bool> visited(V, 0);
    for (int i = 0; i < V; i++)
    {
        if (!visited[i])
        {

            DFSRec(arr, s, visited);
        }
    }
}


//!Count connected Components uisng DFS 
//^and also one update in dfs that it does not prints anything
int  CountComponents(vector<int> arr[], int s, int V)
{
    int count=0;
    vector<bool> visited(V, 0);
    for (int i = 0; i < V; i++)
    {
        if (!visited[i])
        {
            count++;

            DFSRec(arr, s, visited);
        }
    }
    return count;
}

//^Iterative Approach

// void DFS(vector<int> arr[], int s, int V)
// {

//     stack<int>st;
//     vector<bool> visited(V, 0);
//     st.push(s);
//     while (!st.empty())
//     {
//         int curr = st.top();
//         st.pop();
//         if (!visited[curr])
//         {
//             visited[curr]=true;
//             cout << curr << " ";
//         }
//         for (auto x : arr[curr])
//         {
//             if (!visited[x])
//             {
//                 st.push(curr);
//                 st.push(x);
//                 break;
//             }
//         }
//     }
// }

int main()
{
    int V = 6;
    vector<int> arr[V];
    AddEdge(arr, 0, 1);
    AddEdge(arr, 0, 2);
    AddEdge(arr, 1, 3);
    AddEdge(arr, 2, 3);
    AddEdge(arr, 4, 1);
    AddEdge(arr, 5, 4);
   cout<<CountComponents(arr,0,V);
    return 0;
}


