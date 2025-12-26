#include <stdio.h>
int add(int a,int b){
return a+b;

}
int main() {
    int result;
    result = add(7,9);
    printf("result = %d\n",result);
    return 0;
}
/*
result = 16
*/

#include <stdio.h>
int square(int x) {
    return x*x;

}
int main() {
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    printf("square = %d\n",square(n));
    return 0;
    
}
/*
enter a number:9
square = 81
*/