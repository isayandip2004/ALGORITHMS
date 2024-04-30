// WAP to solve TOWERS-OF-HANOI problem using recursion in C. Estimate the running time.

#include<stdio.h>

void toh(int n, char from_rod, char to_rod, char aux_rod) {
    if(n == 1) {
        printf("Move the disk 1 form rod %c to rod %c\n", from_rod, to_rod);
        return;
    }
    toh(n-1, from_rod, to_rod, aux_rod);
    printf("move the disk %d from rod %c to rod %c\n", n, from_rod, to_rod);
    toh(n-1, aux_rod, to_rod, from_rod);
}

int main(){
    int num_disks = 3;
    toh(num_disks, 'A', 'C', 'B');
    return 0; 
}