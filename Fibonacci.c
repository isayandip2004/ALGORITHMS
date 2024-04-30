/*WAP to find out n th FIBONACCI number using recursion and calculate the running time
complexity*/


#include<stdio.h>
#include<time.h>

long long fib(int n) {
    if(n <= 1)
        return n;
    return fib(n-1) + fib(n-2);
}

int main() {
    int n;
    clock_t start, end;
    double cpu_time_used;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    start = clock();
    long long result = fib(n);
    end = clock();

    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;

    printf("Fibonacci number at position %d: %lld\n", n , result);
    printf("Time taken: %f seconds\n", cpu_time_used);


    return 0;;
}