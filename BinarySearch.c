// WAP to implement BINARY SEARCH iterative as well as recursive method. Estimate the running time complexity for both the cases.

#include<stdio.h>

// iterative approach
int iterativeBinarySearch(int arr[], int n, int x) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if(arr[mid] == x) 
            return mid; // element found, returning its index
        else if(arr[mid] < x)
            left = mid + 1; // search in right half
        else    
            right = mid - 1; // search in left half
    }
    return -1; // element not found
}


// recursive approach
int recursiveBinraySearch(int arr[], int left, int right, int x) {
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if(arr[mid] == x)
            return mid; // element found, returning its index
        else if(arr[mid] < x)
            return recursiveBinraySearch(arr, mid + 1, right, x);
        else    
            return recursiveBinraySearch(arr, mid - 1, left, x);
    }
    return -1; // element not found
}

int main() {
    int arr[] = {2, 3, 6, 8, 90, 400};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x;

    printf("enter the element: ");
    scanf("%d", &x);

    // iterative approach
    int iterativeIndex = iterativeBinarySearch(arr, n, x); 
        if(iterativeIndex != -1)
            printf("element %d found at index %d \n", x, iterativeIndex);
        else
            printf("element %d not found \n");
    

    // recursive approach
    int recursiveIndex = recursiveBinraySearch(arr, 0, n - 1, x);
        if(recursiveIndex != -1) 
            printf("element %d is found at index %d \n", x, recursiveIndex);
        else    
            printf("element %d not found \n", x);

    return 0;
}