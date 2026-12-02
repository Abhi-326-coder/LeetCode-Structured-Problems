#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to swap two elements
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Partition function
int partition(int arr[], int low, int high)
{
    // Select the last element as pivot
    int pivot = arr[high];

    // Index of smaller element
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] < pivot)
        {
            i++;

            // Swap arr[i] and arr[j]
            swap(&arr[i], &arr[j]);
        }
    }

    // Place pivot in its correct position
    swap(&arr[i + 1], &arr[high]);

    return i + 1;
}

// Quick Sort function
void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        // Find partition index
        int pi = partition(arr, low, high);

        // Sort elements before and after partition
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main()
{
    int n;
    clock_t start, end;
    double time_taken;

    printf("Enter number of customer orders (n > 5000): ");
    scanf("%d", &n);

    // Validate input
    if (n <= 5000)
    {
        printf("Please enter a value greater than 5000.\n");
        return 0;
    }

    // Dynamically allocate memory
    int *orderIDs = (int *)malloc(n * sizeof(int));

    // Check if memory allocation was successful
    if (orderIDs == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Initialize random number generator
    srand(time(NULL));

    // Generate random order IDs
    for (int i = 0; i < n; i++)
    {
        orderIDs[i] = rand() % 100000;
    }

    // Start timing
    start = clock();

    // Sort the order IDs using Quick Sort
    quickSort(orderIDs, 0, n - 1);

    // End timing
    end = clock();

    // Calculate execution time
    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\nTime taken to sort %d customer orders: %f seconds\n",
           n, time_taken);

    // Free allocated memory
    free(orderIDs);

    return 0;
}