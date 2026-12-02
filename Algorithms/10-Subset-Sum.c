#include <stdio.h>

#define MAX_DENOMS 50

int n, target;

int denom[MAX_DENOMS];
int avail[MAX_DENOMS];
int used[MAX_DENOMS];

// Function to print a valid combination
void printCombination()
{
    int first = 1;

    printf("{ ");

    for (int i = 0; i < n; i++)
    {
        if (used[i] > 0)
        {
            if (!first)
            {
                printf(", ");
            }

            // Print denomination x number of notes
            printf("%d x %d", denom[i], used[i]);

            first = 0;
        }
    }

    printf(" } = %d\n", target);
}

// Backtracking function
void backtrack(int idx, int remaining)
{
    // Valid combination found
    if (remaining == 0)
    {
        printCombination();
        return;
    }

    // No more denominations available
    if (idx == n)
    {
        return;
    }

    // Invalid case
    if (remaining < 0)
    {
        return;
    }

    // Maximum notes of current denomination that can be used
    int maxUse = remaining / denom[idx];

    if (maxUse > avail[idx])
    {
        maxUse = avail[idx];
    }

    // Try using 0 to maxUse notes
    for (int k = 0; k <= maxUse; k++)
    {
        used[idx] = k;

        backtrack(
            idx + 1,
            remaining - k * denom[idx]
        );
    }

    // Reset for safety
    used[idx] = 0;
}

int main()
{
    printf("Enter number of denominations: ");
    scanf("%d", &n);

    // Validate number of denominations
    if (n <= 0 || n > MAX_DENOMS)
    {
        printf(
            "Invalid number of denominations. "
            "Maximum allowed is %d.\n",
            MAX_DENOMS
        );

        return 1;
    }

    printf(
        "Enter denomination and available note count for each:\n"
    );

    printf("Format: <denomination> <count>\n");

    // Input denominations and available notes
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &denom[i], &avail[i]);

        // Validate denomination
        if (denom[i] <= 0 || avail[i] < 0)
        {
            printf("Invalid denomination or note count.\n");
            return 1;
        }

        used[i] = 0;
    }

    // Input target amount
    printf("Enter required amount: ");
    scanf("%d", &target);

    if (target <= 0)
    {
        printf("Invalid required amount.\n");
        return 1;
    }

    // Display all possible combinations
    printf(
        "\nATM dispensing combinations to make %d:\n",
        target
    );

    backtrack(0, target);

    return 0;
}