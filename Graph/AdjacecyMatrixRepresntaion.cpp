#include <bits/stdc++.h>
using namespace std;

void addEdge(vector<vector<int>>& mat, int u, int v)
{
    mat[u][v] = 1;
    mat[v][u] = 1;
}
void PrintMat(vector<vector<int>>& mat)
{
    for (int i = 0; i < mat.size(); i++)
    {
        cout << "Adjacent Edges Of " << i << "are  ";
        for (int j = 0; j < mat[0].size(); j++)
        {
            if (mat[i][j] == 1)
                cout << j << " ";
        }
        cout << endl;
    }
}

int main()
{
    int v = 4;
    vector<vector<int>> mat(v, vector<int>(v, 0));
    addEdge(mat, 1, 0);
    addEdge(mat, 1, 2);
    addEdge(mat, 1, 3);
    addEdge(mat, 2, 0);
    PrintMat(mat);
    return 0;
}