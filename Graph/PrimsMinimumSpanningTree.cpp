#include <bits/stdc++.h>
using namespace std;

//^ Function to find the Minimum Spanning Tree (MST) using Prim's Algorithm
int PrimsAlgo(vector<vector<int>> g, int V)
{
    vector<int> key(V, INT_MAX); //^ Stores the minimum edge weight for each vertex
    vector<bool> mset(V, false); //^ Tracks whether a vertex is included in the MST
    int res = 0;                 //^ Stores the total weight of the MST
    key[0] = 0;                  //^ Start from the first vertex

    //^ Iterate V times to include all vertices in the MST
    for (int count = 0; count < V; count++)
    {
        int u = -1;

        //^ Select the vertex with the smallest key value that is not yet included in MST
        for (int i = 0; i < V; i++)
        {
            if (!mset[i] && (u == -1 || key[i] < key[u]))
            {
                u = i;
            }
        }

        //^ Include the selected vertex in the MST
        mset[u] = true;
        res += key[u]; //^ Add the weight of the selected edge to the total MST weight

        //^ Update key values of adjacent vertices
        for (int i = 0; i < V; i++)
        {
            //^ If there is an edge and the vertex is not in MST, update its key value
            if (g[u][i] != 0 && !mset[i])
            {
                key[i] = min(key[i], g[u][i]);
            }
        }
    }

    return res; //^ Return the total weight of the MST
}

int main()
{
    //^ Graph represented as an adjacency matrix
    vector<vector<int>> graph = {
        {0, 5, 8, 0},
        {5, 0, 10, 15},
        {8, 10, 0, 20},
        {0, 15, 20, 0}};
        
    int V = 4; //^ Number of vertices in the graph

    //^ Compute and print the total weight of the Minimum Spanning Tree
    cout << "Total weight of MST: " << PrimsAlgo(graph, V) << endl;

    return 0;
}
