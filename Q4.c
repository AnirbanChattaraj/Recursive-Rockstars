//Factorial of a number (N!) using recursion
#include<stdio.h>
int factorial(int x){
    if (x==1)
    {
       return 1;
    }
    else{
        return x * factorial(x-1);
    }
}
int main(){
    int n;
    printf("Enter your number:");
    scanf("%d",&n);
    int fact=factorial(n);
    printf("Factorial of %d is:%d",n,fact);
    return 0;
}
