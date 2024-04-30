/*WAP to solve KNAPSACK problem using Greedy method. Estimate the running time*/


#include<stdio.h>
#include<time.h>

void knapsack(float weight[], float profit[], float capacity, int n) {
    float x[20], total_profit;
    int i, j, u;
    u = capacity;

    total_profit = 0;

    for (i = 0; i < n; i++) {
        x[i] = 0.0;
    }
    for (i = 0; i < n; i++) {
        if(weight[i] > u) {
            break;
        }
        else{
            x[i] = 1.0;
            total_profit = total_profit + profit[i];
            u = u - weight[i];
        }
    }

    if(i < n) 
        x[i] = u / weight[i];
    total_profit = total_profit + (x[i] * profit[i]);

    printf("\nThe result vector is: ");
    for(i = 0; i < n; i++)  {
        printf("%f\t", x[i]);
    }
    printf("\nMaximum profit is: %f", total_profit);
}


int main() {
    float weight[20], profit[20], capacity;
    int num, i, j;
    clock_t start, end;
    double cpu_time_used;
    
    printf("Enter the number of objects: ");
    scanf("%d", &num);
    
    printf("Enter the weights and profits of each object: \n");
    for(i = 0; i < num; i++) {
        printf("Weight[%d]: ", i + 1);
        scanf("%f", &weight[i]);
        printf("Profit[%d]: ", i + 1);
        scanf("%f", &profit[i]);
    }

    printf("Enter the capacity of Knapsack: ");
    scanf("%f", &capacity);

    start = clock();
    knapsack(weight, profit, capacity, num);
    end = clock();

    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;

    printf("\nTime taken: %f seconds\n", cpu_time_used);

    
    return 0;
}


