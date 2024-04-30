/*Write two recursive programs to COMPUTE X n , where both X &amp; n are integers, one computes it
in O(n) time &amp; other in O(log(n)) time*/


#include<stdio.h>


// O(n) time complexity
int powerON(int x, int n) {
    if(n==0)
        return 1;
    else
        return x * powerON(x, n-1);
}

int main() {
    int x, n;
    printf("Enter the value of x and n: ");
    scanf("%d %d", &x, &n);

    printf("%d^%d = %d\n", x, n, powerON(x, n));

    return 0;
}




// O(Log(n)) time complexity
int powerOLogN(int x, int n) {
    if(n==0)
        return 1;
    else if(n % 2 == 0)
        return powerOLogN(x, n / 2) * powerOLogN(x, n / 2);
    else    
        return x * powerOLogN(x, (n - 1) / 2) * powerOLogN(x, (n - 1) / 2);
}


int main() {
    int x, n;
    printf("enter the values of x and n: ");
    scanf("%d %d", &x,&n);


    printf("%d^%d = %d\n", x, n, powerOLogN(x, n));

    return 0;
}