//~TODO THIS ALGO HELPS TO FIND STRONGLY CONNECTED COMPONENTS IN A DIRECTED GRAPH




#include <bits/stdc++.h>
using namespace std;

//^ Function to perform DFS and store vertices in a stack based on finish time
void DFS1(vector<int> adj[], int u, stack<int> &st, vector<bool> &visited) {
    visited[u] = true; //^ Mark the current node as visited
    for (int v : adj[u]) {
        if (!visited[v]) {
            DFS1(adj, v, st, visited);
        }
    }
    st.push(u); //^ Push the node to stack after visiting all its neighbors
}

//^ Function to perform DFS for the transposed graph and find SCCs
void DFS2(vector<int> transposed[], int u, vector<bool> &visited) {
    visited[u] = true; //^ Mark the node as visited
    cout << u << " ";  //^ Print the node as part of SCC
    for (int v : transposed[u]) {
        if (!visited[v]) {
            DFS2(transposed, v, visited);
        }
    }
}

//^ Function to add a directed edge in the graph
void addEdge(vector<int> adj[], int u, int v) {
    adj[u].push_back(v);
}

//^ Function to find all Strongly Connected Components (SCCs) using Kosaraju's Algorithm
void Kosaraju(vector<int> adj[], int V) {
    stack<int> st;          //^ Stack to store the vertices based on finish time
    vector<bool> visited(V, false);

    //^ Step 1: Perform DFS and fill the stack based on finishing order
    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            DFS1(adj, i, st, visited);
        }
    }

    //^ Step 2: Create a transposed (reversed) graph
    vector<int> transposed[V];
    for (int u = 0; u < V; u++) {
        for (int v : adj[u]) {
            transposed[v].push_back(u); //^ Reverse the direction of edges
        }
    }

    //^ Step 3: Perform DFS on the transposed graph in the order of stack
    fill(visited.begin(), visited.end(), false); //^ Reset visited array

    cout << "Strongly Connected Components (SCCs):\n";
    while (!st.empty()) {
        int u = st.top();
        st.pop();
        if (!visited[u]) {
            DFS2(transposed, u, visited);
            cout << endl;
        }
    }
}

//^ Driver function
int main() {
    int V = 5; //^ Number of vertices
    vector<int> adj[V];

    //^ Graph edges (Directed Graph)
    addEdge(adj, 0, 2);
    addEdge(adj, 0, 3);
    addEdge(adj, 1, 0);
    addEdge(adj, 2, 1);
    addEdge(adj, 3, 4);

    //^ Finding SCCs using Kosaraju's Algorithm
    Kosaraju(adj, V);

    return 0;
}
