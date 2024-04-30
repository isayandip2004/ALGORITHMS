// WAP to implement QUICK sort using Divide and Conquer Strategy. Estimate the running time for different pivots.

#include<stdio.h>

//functions to swap two elemnts
void swap(int * a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// function to partition the array and return the pivot index
int partition(int arr[], int low, int high, int pivot_choice) {
    int pivot_index;

    // choose pivot based on pivot_choice
    if(pivot_choice == 1) // first element as pivot
        pivot_index = low;
    else if(pivot_choice == 2) // last element as pivot
        pivot_index = high;
    else //median of three(first, last, middle)
    {
        int mid = low + (high - low) / 2;
        int a = arr[low], b = arr[mid], c = arr[high];

        if((a - b) * (c - a) >= 0)
            pivot_index = low;
        else if((b - a) * (c - b) >= 0)
            pivot_index = mid;
        else 
            pivot_index = high; 
    }

    int pivot = arr[pivot_index];
    int i = low - 1;
    for(int j = low; j < high; j++) {
        if(arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i+1], &arr[high]);
    return(i+1);
}

// function to preform quick sort
void quickSort(int arr[], int low, int high, int pivot_choice)  {
    if(low < high) {
        int pi = partition(arr, low, high, pivot_choice);
        quickSort(arr, low, pi - 1, pivot_choice);
        quickSort(arr, pi + 1, high, pivot_choice);
    }
}


int main() {
    int arr[] = {10, 3, 5, 8, 2, 0, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original Array: ");
    for(int i = 0; i<n; i++){
        printf("%d\t", arr[i]);
    }
    printf("\n");

    //quicksort with different pivot choices
    int pivot_choices[] = {1, 2, 3}; // 1: first element 2: Last element 3: Median element
    char *pivot_names[] = {"First", "Last", "Median of Three"};

    for(int i = 0; i<3; i++){
        int pivot_choice = pivot_choices[i];
        int temp_arr[n];
        for(int j = 0; j < n; j++) {
            temp_arr[j] = arr[j]; // create a copy of the array
        }
        quickSort(temp_arr, 0, n-1, pivot_choice);

        printf("Sorted array using %s element as pivot: ", pivot_names[i]);
        for(int j=0; j<n; j++){
            printf("%d\t", temp_arr[j]);
        }
        printf("\n");
    }
    return 0;
}