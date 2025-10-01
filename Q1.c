//Write a recursive function to print numbers from 1 to N.
#include<stdio.h>
void call(int x){
    if (x==0)
    {
        return;
    }
    else{
        call(x-1);
        printf("%d\n",x);
    }
}
int main(){
    int n;
    printf("Enter your number:");
    scanf("%d",&n);
    call(n);

    return 0;
}