#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 30

void generateRandom(int arr[], int size);
void printArray(int arr[], int size);
int countEven(int arr[], int size);
int countOdd(int arr[], int size);
int findMax(int arr[], int size);
int findMin(int arr[], int size);
void printMultiplesOf10(int arr[], int size);
double getAverage(int arr[], int size);

int main() {
    int data[SIZE];

    srand(time(0));  

    generateRandom(data, SIZE);

    printf("Generated random numbers:\n");
    printArray(data, SIZE);

    printf("Number of even values: %d\n", countEven(data, SIZE));
    printf("Number of odd values: %d\n", countOdd(data, SIZE));
    printf("Maximum value: %d\n", findMax(data, SIZE));
    printf("Minimum value: %d\n", findMin(data, SIZE));

    printf("Multiples of 10: ");
    printMultiplesOf10(data, SIZE);

    printf("Average: %.2f\n", getAverage(data, SIZE));

    return 0;
}

void generateRandom(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 100 + 1;
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%4d", arr[i]);
        if ((i + 1) % 10 == 0) {
            printf("\n");
        }
    }
    if (size % 10 != 0) {
        printf("\n");
    }
}

int countEven(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            count++;
        }
    }
    return count;
}

int countOdd(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0) {
            count++;
        }
    }
    return count;
}

int findMax(int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int findMin(int arr[], int size) {
    int min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

void printMultiplesOf10(int arr[], int size) {
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 10 == 0) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("None");
    }
    printf("\n");
}

double getAverage(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (double)sum / size;
}
