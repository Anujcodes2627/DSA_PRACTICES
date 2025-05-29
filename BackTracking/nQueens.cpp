#include <bits/stdc++.h>
using namespace std;

//! Function to check if it's safe to place a queen at board[row][col]
bool isSafe(vector<vector<bool>> &board, int row, int col)
{
    //! Check the left side of the current row
    for (int i = 0; i < col; i++)
    {
        if (board[row][i])
        {
            return false; //! A queen is already placed in this row, making it unsafe
        }
    }

    //! Check the upper-left diagonal
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
    {
        if (board[i][j])
        {
            return false; //! A queen is attacking from the upper diagonal
        }
    }

    //! Check the lower-left diagonal
    for (int i = row, j = col; i < board.size() && j >= 0; i++, j--)
    {
        if (board[i][j])
        {
            return false; //! A queen is attacking from the lower diagonal
        }
    }

    return true; //! It's safe to place a queen here
}

//! Recursive function to solve the N-Queens problem
bool SolveRec(vector<vector<bool>> &board, int col)
{
    int n = board.size(); //! Get board size (N x N)

    //! Base case: If all queens are placed, return true
    if (col == n)
        return true;

    //! Try placing the queen in each row for this column
    for (int i = 0; i < n; i++)
    {
        //! Check if placing a queen at board[i][col] is safe
        if (isSafe(board, i, col))
        {
            board[i][col] = 1; //! Place the queen

            //! Recur to place the rest of the queens
            if (SolveRec(board, col + 1))
            {
                return true;
            }

            board[i][col] = 0; //! Backtrack if placing the queen didn't work
        }
    }

    return false; //! If no row is safe in this column, return false
}

//! Function to start solving the N-Queens problem
bool Solve(vector<vector<bool>> &board)
{
    int n = board.size();

    //! Start solving from the first column
    if (!SolveRec(board, 0))
    {
        cout << "No solution exists for " << n << " Queens." << endl;
        return false;
    }
    else
    {
        //! Print the solution matrix
        cout << "Solution for " << n << "-Queens problem:" << endl;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout << (board[i][j] ? "Q " : ". "); //! Print 'Q' for Queen, '.' for empty space
            }
            cout << endl;
        }
        return true;
    }
}

//! Main function
int main()
{
    int n;
    cout << "Enter the value of N (size of the chessboard): ";
    cin >> n;

    //! Initialize an empty N x N chessboard
    vector<vector<bool>> board(n, vector<bool>(n, false));

    //! Solve the N-Queens problem
    Solve(board);

    return 0;
}
