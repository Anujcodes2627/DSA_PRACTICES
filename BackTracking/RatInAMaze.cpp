#include <bits/stdc++.h>
using namespace std;

//! Backtracking based less optimised own logic based
// Function to check if the rat can move to the next cell
bool isMove(vector<vector<int>> &arr, int i, int j)
{
    int n = arr.size(), m = arr[0].size();
    return (i < n - 1 && arr[i + 1][j] != 0) || (j < m - 1 && arr[i][j + 1] != 0);
}

// Recursive function to find the path
bool Rat(vector<vector<int>> &arr, int i, int j)
{
    int n = arr.size(), m = arr[0].size();

    // Base condition: If reached bottom-right corner
    if (i == n - 1 && j == m - 1)
        return true;

    bool f1 = false, f2 = false;

    // Move downward if possible
    if (i < n - 1 && arr[i + 1][j] == 1)
    {
        f1 = Rat(arr, i + 1, j);
    }

    // Move right if possible
    if (j < m - 1 && arr[i][j + 1] == 1)
    {
        f2 = Rat(arr, i, j + 1);
    }

    return f1 || f2; // Use logical OR (||) for ans
}

//! Futher Optimization using visited array for travelling

bool Rat2(vector<vector<int>> &arr, vector<vector<bool>> &visited, int i, int j, int n, int m)
{
    // Base condition: if we reach the bottom-right cell
    if (i == n - 1 && j == m - 1)
        return true;

    // Mark current cell as visited
    visited[i][j] = true;

    // Try moving down (↓)
    if (i + 1 < n && arr[i + 1][j] != 0 && !visited[i + 1][j])
    {
        if (Rat2(arr, visited, i + 1, j, n, m))
            return true;
    }

    // Try moving right (→)
    if (j + 1 < m && arr[i][j + 1] != 0 && !visited[i][j + 1])
    {
        if (Rat2(arr, visited, i, j + 1, n, m))
            return true;
    }

    // Backtrack (unmark the cell for other paths)
    visited[i][j] = false;
    return false;
}

//! One More Solution Based on Backtracking
//^checking fun
bool isSafe(vector<vector<int>> &maze, int i, int j, int n, int m)
{
    return (i < n && j < m && maze[i][j] == 1);
}
bool solveRec(vector<vector<int>> &maze, vector<vector<int>> &sol, int i, int j)
{
    int n = maze.size(), m = maze[0].size();
    if (i == n - 1 && j == m - 1)
    {
        sol[i][j] = 1;
        return true;
    }
    if (isSafe(maze, i, j, n, m))
    {
        sol[i][j] = 1; //~Including in solution

        if (solveRec(maze, sol, i + 1, j))
            return true;
        else if (solveRec(maze, sol, i, j + 1))
            return true;
        sol[i][j] = 0;
    }
    return false;
}
bool solveRat(vector<vector<int>> maze, int i, int j)
{
    int n = maze.size(), m = maze[0].size();
    vector<vector<int>> sol(n, vector<int>(m, 0));
    if (!solveRec(maze, sol, 0, 0))
        return false;

    else
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (sol[i][j] == 1)
                {
                    cout << i << j;
                }
                else
                {
                    cout << " ";
                }
            }
            cout << endl;
        }
        return true;
    }
}

int main()
{
    vector<vector<int>> arr = {
        {1, 0, 0, 0}, {1, 1, 0, 0}, {0, 1, 0, 0}, {0, 1, 1, 1}};
    cout << "Using Simple Method" << endl;
    Rat(arr, 0, 0);
    cout << endl;
    cout << "Using imple updated Method" << endl;

    solveRat(arr, 0, 0); // Output: 1 (true) if path exists, otherwise 0 (false)
    cout << endl;
    cout << "Using imple best optimised Method" << endl;
    int n = arr.size();
    int m = arr[0].size();
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    cout << Rat2(arr, visited, 0, 0, n, m);
    return 0;
}
