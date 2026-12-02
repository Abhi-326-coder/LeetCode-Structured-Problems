#include <stdio.h>

#define MAXN 20

int N;
int board[MAXN];   // board[row] = column where camera is placed
int solutions = 0;

// Check whether placing a camera at (row, col) is safe
int isSafe(int row, int col)
{
    for (int r = 0; r < row; r++)
    {
        int c = board[r];

        // Check same column
        if (c == col)
        {
            return 0;
        }

        // Check main diagonal
        if ((r - c) == (row - col))
        {
            return 0;
        }

        // Check anti-diagonal
        if ((r + c) == (row + col))
        {
            return 0;
        }
    }

    return 1;
}

// Print a valid camera placement
void printBoard()
{
    solutions++;

    printf("\nSolution %d:\n", solutions);

    for (int r = 0; r < N; r++)
    {
        for (int c = 0; c < N; c++)
        {
            if (board[r] == c)
            {
                printf(" C ");
            }
            else
            {
                printf(" . ");
            }
        }

        printf("\n");
    }
}

// Solve using Backtracking
void solve(int row)
{
    // All cameras are placed
    if (row == N)
    {
        printBoard();
        return;
    }

    // Try placing a camera in every column
    for (int col = 0; col < N; col++)
    {
        if (isSafe(row, col))
        {
            // Place camera
            board[row] = col;

            // Move to next row
            solve(row + 1);

            // Backtracking happens automatically
            // when the next column is tried
        }
    }
}

int main()
{
    // Input grid size
    printf("Enter N (grid size / number of cameras): ");
    scanf("%d", &N);

    // Validate input
    if (N < 1 || N > MAXN)
    {
        printf(
            "Please enter N between 1 and %d.\n",
            MAXN
        );

        return 1;
    }

    // Initialize solution counter
    solutions = 0;

    // Start solving from row 0
    solve(0);

    // Display result
    if (solutions == 0)
    {
        printf(
            "\nNo valid camera placement possible "
            "for N = %d.\n",
            N
        );
    }
    else
    {
        printf(
            "\nTotal solutions = %d\n",
            solutions
        );
    }

    return 0;
}