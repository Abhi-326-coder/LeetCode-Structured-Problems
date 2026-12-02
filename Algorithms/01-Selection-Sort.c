#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to perform Selection Sort
void selectionSort(int arr[], int n)
{
    int i, j, min, temp;

    for (i = 0; i < n - 1; i++)
    {
        min = i;

        for (j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }

        // Swap
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}

int main()
{
    int n;
    clock_t start, end;
    double cpu_time_used;

    // Take number of student records
    printf("Enter number of student records (n > 5000): ");
    scanf("%d", &n);

    // Check if n is greater than 5000
    if (n <= 5000)
    {
        printf("Please enter a value greater than 5000.\n");
        return 0;
    }

    // Allocate memory for roll numbers
    int *rollNumbers = (int *)malloc(n * sizeof(int));

    // Generate random roll numbers
    for (int i = 0; i < n; i++)
    {
        rollNumbers[i] = rand() % 100000;
    }

    // Start timer
    start = clock();

    // Perform Selection Sort
    selectionSort(rollNumbers, n);

    // Stop timer
    end = clock();

    // Calculate time taken
    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;

    // Display result
    printf("Time taken to sort %d student records: %f seconds\n",
           n, cpu_time_used);

    // Free allocated memory
    free(rollNumbers);

    return 0;
}