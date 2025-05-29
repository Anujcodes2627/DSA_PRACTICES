#include <bits/stdc++.h>
using namespace std;

//^ Floyd-Warshall Algorithm for All-Pairs Shortest Paths
void floydWarshall(vector<vector<int>> &dist)
{
    int n = dist.size(); //^ Number of vertices

    //^ k-loop: Try each vertex as an intermediate
    for (int k = 0; k < n; ++k)
    {
        //^ i-loop: Source vertex
        for (int i = 0; i < n; ++i)
        {
            //^ j-loop: Destination vertex
            for (int j = 0; j < n; ++j)
            {
                //^ Only proceed if paths i->k and k->j exist
                if (dist[i][k] != INT_MAX && dist[k][j] != INT_MAX &&
                    dist[i][j] > dist[i][k] + dist[k][j])
                {
                    //^ Update shortest distance from i to j through k
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }
}

int main()
{
    //^ Example graph (4 vertices)
    const int INF = INT_MAX;
    vector<vector<int>> dist = {
        {0, 3, INF, 5},
        {2, 0, INF, 4},
        {INF, 1, 0, INF},
        {INF, INF, 2, 0}};

    //^ Print distance matrix before
        
        int n = dist.size();
        for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            if (dist[i][j] == INT_MAX)
                cout << "INF ";
            else
                cout << dist[i][j] << " ";
        }
        cout << "\n";
    }
    //^ Run Floyd-Warshall
    floydWarshall(dist);
    cout << "All-Pairs Shortest Path Matrix:\n";
    //^ Print final shortest distance matrix
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            if (dist[i][j] == INT_MAX)
                cout << "INF ";
            else
                cout << dist[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
