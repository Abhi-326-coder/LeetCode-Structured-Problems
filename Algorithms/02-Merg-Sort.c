#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Merge two sorted subarrays
void merge(int arr[], int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[n1], R[n2];

    // Copy elements into temporary arrays
    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];

    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0;
    int j = 0;
    int k = left;

    // Merge the two sorted arrays
    while (i < n1 && j < n2)
    {
        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    // Copy remaining elements from L[]
    while (i < n1)
        arr[k++] = L[i++];

    // Copy remaining elements from R[]
    while (j < n2)
        arr[k++] = R[j++];
}

// Merge Sort function
void mergeSort(int arr[], int left, int right)
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;

        // Sort left half
        mergeSort(arr, left, mid);

        // Sort right half
        mergeSort(arr, mid + 1, right);

        // Merge both sorted halves
        merge(arr, left, mid, right);
    }
}

int main()
{
    int n;
    clock_t start, end;
    double time_taken;

    printf("Enter number of medical report IDs (n > 5000): ");
    scanf("%d", &n);

    if (n <= 5000)
    {
        printf("Please enter a value greater than 5000.\n");
        return 0;
    }

    // Dynamically allocate memory
    int *reportIDs = (int*)malloc(n * sizeof(int));

    if (reportIDs == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Generate random medical report IDs
    for (int i = 0; i < n; i++)
    {
        reportIDs[i] = rand() % 100000;
    }

    // Start timer
    start = clock();

    // Sort the medical report IDs
    mergeSort(reportIDs, 0, n - 1);

    // Stop timer
    end = clock();

    // Calculate execution time
    time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Time taken to sort %d medical records: %f seconds\n",
           n, time_taken);

    // Free allocated memory
    free(reportIDs);

    return 0;
}