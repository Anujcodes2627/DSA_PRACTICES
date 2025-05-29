#include <bits/stdc++.h>
using namespace std;

//! Function to check if placing 'num' at grid[i][j] is safe
bool isSafe(vector<vector<int>> &grid, int i, int j, int num, int N)
{
    //! Check the entire row and column for duplicate numbers
    for (int k = 0; k < N; k++)
    {
        if (grid[i][k] == num || grid[k][j] == num)
            return false; //! If 'num' already exists in the row or column, return false
    }

    //! Find the starting index of the subgrid (small square box)
    int s = sqrt(N);
    int rs = i - i % s; //! Row start of the subgrid
    int cs = j - j % s; //! Column start of the subgrid

    //! Check the subgrid (small square) for duplicates
    for (int x = 0; x < s; x++)
    {
        for (int y = 0; y < s; y++)
        {
            if (grid[x + rs][y + cs] == num)
                return false; //! If 'num' is found in the subgrid, return false
        }
    }

    return true; //! 'num' can be placed at grid[i][j]
}

//! Function to solve the Sudoku puzzle using backtracking
bool Solve(vector<vector<int>> &grid, int N)
{
    int i, j;
    bool foundEmpty = false;

    //! Find an empty cell (where grid[i][j] == 0)
    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            if (grid[i][j] == 0)
            {
                foundEmpty = true;
                break;
            }
        }
        if (foundEmpty)
            break;
    }

    //! If no empty cell is left, the Sudoku is solved
    if (!foundEmpty)
        return true;

    //! Try placing numbers 1 to N in the empty cell
    for (int num = 1; num <= N; num++)
    {
        if (isSafe(grid, i, j, num, N))
        {
            grid[i][j] = num; //! Place the number

            //! Recursively solve for the next empty cell
            if (Solve(grid, N))
                return true; //! If successful, return true

            grid[i][j] = 0; //! Backtrack if the solution was incorrect
        }
    }

    return false; //! No valid number found for this cell, so return false
}

//! Function to print the solved Sudoku grid
void printGrid(vector<vector<int>> &grid, int N)
{
    cout << "Solved Sudoku:" << endl;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << grid[i][j] << " ";
        }
        cout << endl;
    }
}

//! Main function
int main()
{
    int N;
    cout << "Enter the size of the Sudoku grid (e.g., 9 for 9x9 Sudoku): ";
    cin >> N;

    //! Initialize the Sudoku grid with user input
    vector<vector<int>> grid(N, vector<int>(N));

    cout << "Enter the Sudoku grid (use 0 for empty cells):" << endl;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> grid[i][j];
        }
    }

    //! Solve the Sudoku puzzle
    if (Solve(grid, N))
    {
        printGrid(grid, N);
    }
    else
    {
        cout << "No solution exists for this Sudoku puzzle." << endl;
    }

    return 0;
}
