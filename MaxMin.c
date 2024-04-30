// WAP to implement MAX-MIN algorithm using Divide and Conquer Strategy in C. Estimate the running time

#include<stdio.h>

struct Pair {
    int min;
    int max;
};

struct Pair find_max_min(int arr[], int left, int right) {
    struct Pair result, left_result, right_result;
    int mid;

    // if the array has only one element
    if(left == right) {
        result.min = arr[left];
        result.max = arr[left];
        return result;
    }

    // if the array has two elements
    if(right == left + 1) {
        if(arr[left] > arr[right]) {
            result.max = arr[left];
            result.min = arr[right];
        }
        else {
            result.max = arr[right];
            result.min = arr[left];
        }
        return result;
    }

    // if the array has more than two elements, divide it and recursively find max and min 
    mid = (left + right) / 2;
    left_result = find_max_min(arr, left, mid);
    right_result = find_max_min(arr, mid + 1, right);

    // compare minimum of two parts
    if(left_result.min < right_result.min) 
        result.min = left_result.min;
    else    
        result.min = right_result.min;

    // compare maximum of two parts
    if(left_result.max > right_result.max)
        result.max = left_result.max;
    else    
        result.max = right_result.max;
    
    return result;
}


int main() {
    int arr[] = {1, 0, 10, 50, 40, 1000};
    int arr_size = sizeof(arr) / sizeof(arr[0]);
    struct Pair result = find_max_min(arr, 0, arr_size - 1);

    printf("minimum element: %d\n", result.min);
    printf("maximum element: %d\n", result.max);

    return 0;
}