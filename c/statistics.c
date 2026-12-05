
#include <stdio.h>
#include <stdlib.h>

// Calculate mean
double calculateMean(const int arr[], int n) {
    double sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    return sum / n;
}

// Sort array using bubble sort
void sortArray(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Calculate median using sorted array
double calculateMedian(const int arr[], int n) {
    if (n % 2 == 0) {
        return ((double) arr[n / 2 - 1] + arr[n / 2]) / 2.0;
    }

    return arr[n / 2];
}

// Calculate and display all modes
void calculateMode(const int arr[], int n) {
    int maxFrequency = 0;

    for (int i = 0; i < n;) {
        int j = i + 1;

        while (j < n && arr[j] == arr[i]) {
            j++;
        }

        int frequency = j - i;

        if (frequency > maxFrequency) {
            maxFrequency = frequency;
        }

        i = j;
    }

    if (maxFrequency == 1 && n > 1) {
        printf("No mode\n");
        return;
    }

    int first = 1;

    for (int i = 0; i < n;) {
        int j = i + 1;

        while (j < n && arr[j] == arr[i]) {
            j++;
        }

        if (j - i == maxFrequency) {
            if (!first) {
                printf(", ");
            }

            printf("%d", arr[i]);
            first = 0;
        }

        i = j;
    }

    printf("\n");
}

// Main program
int main(void) {
    int n;

    printf("===== Statistics Calculator (C) =====\n");
    printf("Enter the number of integers: ");

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Error: Enter a positive integer count.\n");
        return 1;
    }

    // Allocate memory dynamically
    int *arr = malloc((size_t) n * sizeof(int));

    if (arr == NULL) {
        printf("Error: Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Error: Invalid integer input.\n");
            free(arr);
            return 1;
        }
    }

    sortArray(arr, n);

    printf("\n===== Results =====\n");
    printf("Mean: %.2f\n", calculateMean(arr, n));
    printf("Median: %.2f\n", calculateMedian(arr, n));

    printf("Mode: ");
    calculateMode(arr, n);

    printf("\nAdditional Statistics:\n");
    printf("Count: %d\n", n);
    printf("Minimum: %d\n", arr[0]);
    printf("Maximum: %d\n", arr[n - 1]);
    printf("Range: %lld\n",
           (long long) arr[n - 1] - arr[0]);

    // Release allocated memory
    free(arr);

    return 0;
}
