#include <stdio.h>
int main() {
    int n,i;
    long fact = 1;
    printf("enter a number:");
    scanf("%d",&n);
    for (i = 1; i<=n; i++) {
        fact *=i;
        // printf("Factorial of %d = %d\n",n, fact);
    }
    printf("Factorial of %d = %d\n",n, fact);
    return 0;
}


/*
enter a number:6
Factorial of 6 = 720
*/