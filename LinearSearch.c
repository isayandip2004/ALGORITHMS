// WAP to implement LINEAR SEARCH iterative as well as recursive method. Estimate the running time complexity for both the cases.

#include<stdio.h>


// iterative linear search
int iterativeLinearSearch(int arr[], int n, int x) {
    for(int i = 0; i < n; i++) {
        if(arr[i] == x)
            return i; // elemnet found, returning it's address
    }
    return -1; // element not found
}


// recursive linear search
int recursiveLinearSearch(int arr[], int start, int end, int x) {
    if(start > end)
        return -1; // element not found
    else if (arr[start] == x)
        return start; // element found at the index position
    return recursiveLinearSearch(arr, start+1, end, x); // search in the rest of array
}


int main() {
    int arr[] = {3, 5, 8, 45, 9, 70};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x; // element to search

    printf("Enter the element to search: ");
    scanf("%d", &x);

    // iterative approch
    int iterativeIndex = iterativeLinearSearch(arr, n, x);
        if(iterativeIndex != -1)
            printf("element %d found at %d index \n", x, iterativeIndex);
        else    
            printf("element %d not found in the array \n", x);

    // recursive approach
    int recursiveIndex = recursiveLinearSearch(arr, 0, n - 1, x);
        if(recursiveIndex != -1)
            printf("element %d found at %d index \n", x, recursiveIndex);
        else    
            printf("element %d not found\n", x);


    return 0;
}