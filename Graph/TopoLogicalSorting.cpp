#include <bits/stdc++.h>
using namespace std;

//^ Function to add a directed edge in the graph
void addEdge(vector<int> arr[], int u, int v) { arr[u].push_back(v); }

//^ KAHN'S ALGORITHM (BFS-Based Topological Sorting)
void TopoLogicalSorting(vector<int> arr[], int V) {
    vector<int> inDegree(V, 0); //^ Array to store in-degree of each vertex

    //^ Calculate in-degree for each vertex
    for (int i = 0; i < V; i++) {
        for (auto u : arr[i]) {
            inDegree[u]++; //^ Increment in-degree of adjacent nodes
        }
    }

    queue<int> q; //^ Queue to store nodes with in-degree 0

    //^ Push nodes with in-degree 0 into the queue
    for (int i = 0; i < V; i++) {
        if (inDegree[i] == 0) {
            q.push(i);
        }
    }

    //^ Process the queue
    while (!q.empty()) {
        int u = q.front(); //^ Get the front node
        cout << u << " ";  //^ Print the node in topological order
        q.pop();

        //^ Reduce in-degree for all adjacent nodes
        for (auto a : arr[u]) {
            inDegree[a]--;
            if (inDegree[a] == 0) //^ If in-degree becomes 0, push it into the queue
            {
                q.push(a);
            }
        }
    }
}

//^ DFS-BASED TOPOLOGICAL SORTING
void DFS(vector<int> arr[], int u, stack<int>& st, vector<bool>& visited) {
    visited[u] = true; //^ Mark the node as visited

    //^ Traverse all adjacent nodes
    for (auto v : arr[u]) {
        if (!visited[v]) {
            DFS(arr, v, st, visited);
        }
    }
    st.push(u); //^ Push the node to the stack after visiting all its neighbors
}

//^ Function to perform Topological Sorting using DFS
void TopologicalSorting(vector<int> arr[], int V) {
    stack<int> st;                  //^ Stack to store topological order
    vector<bool> visited(V, false); //^ Visited array to track visited nodes

    //^ Perform DFS for each unvisited node
    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            DFS(arr, i, st, visited);
        }
    }

    //^ Print the topological order stored in the stack
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
}

int main() {
    int V = 5;          //^ Number of vertices
    vector<int> arr[V]; //^ Adjacency list representation of the graph

    //^ Adding directed edges
    addEdge(arr, 0, 2);
    addEdge(arr, 0, 3);
    addEdge(arr, 1, 3);
    addEdge(arr, 1, 4);

    //^ Perform DFS-based Topological Sorting
    TopologicalSorting(arr, V);
    cout << endl;

    //^ Perform Kahn's Algorithm (BFS-based Topological Sorting)
    TopoLogicalSorting(arr, V);

    return 0;
}
