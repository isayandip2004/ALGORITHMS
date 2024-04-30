/*WAP to solve JOB SEQUENCING WITH DEADLINES using Greedy Method and calculate the
running time complexity*/


#include<stdio.h>
#include<time.h>

void jobSequencing(int deadline[], int profit[], int n) {
    int i, j, maxDeadline = 0;
    for(i = 0; i < n; i++) {
        if(deadline[i] > maxDeadline)
            maxDeadline = deadline[i];
    }
    int slot[maxDeadline];
    for(i = 0; i < maxDeadline; i++) {
        slot[i] = -1;
    }
    for(i = 0; i < n; i++) {
        for(j = deadline[i] - 1; j >= 0; j--) {
            if(slot[j] == -1)
                slot[j] = i;
                break;
        }
    }
    printf("\nJobs scheduled: ");
    for(i = 0; i < maxDeadline; i++) {
        if(slot[i] != -1) {
            printf("%d\t", slot[i]);
        }
    }

    int totalProfit = 0;
    printf("\nSequence of jobs: ");
    for(i = 0; i < maxDeadline; i++) {
        if(slot[i] != -1) {
            printf("J%d\t", slot[i] + 1);
            totalProfit += profit[slot[i]];
        }
    }

    printf("\nTotal Profit: %d", totalProfit);
}



int main() {
    int deadline[20], profit[20], i, n;
    clock_t start, end;
    double cpu_time_used;


    printf("Enter the number of jobs: ");
    scanf("%d", &n);

    printf("Enter the deadlines and profits of each job: \n");
    for(i = 0; i < n; i++) {
        printf("Deadline[%d]: ", i + 1);
        scanf("%d", &deadline[i]);
        printf("Profit[%d]: ", i+1);
        scanf("%d", &profit[i]);
    }

    start = clock();
    jobSequencing(deadline, profit, n);
    end = clock();

    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;

    printf("\nTime elapsed: %f seconds\n", cpu_time_used);

    return 0;
}