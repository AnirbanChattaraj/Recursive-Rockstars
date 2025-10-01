//Sum of first N natural numbers
#include<stdio.h>
int sumNatural(int x){
    if (x==1)
    {
        return 1;
    }
    else{
        return x + sumNatural(x-1);
    }
    
    
}
int main(){
    int n;
    printf("Enter your number:");
    scanf("%d",&n);
   int sum= sumNatural(n);
    printf("Sum of %d numbers is:%d",n, sum);

    return 0;
}