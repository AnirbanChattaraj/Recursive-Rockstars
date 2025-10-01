//Print numbers from N to 1
#include<stdio.h>
void call(int x){
    if (x==0)
    {
        return;
    }
    else{
        printf("%d\n",x);
        call(x-1);
    }
}
int main(){
    int n;
    printf("Enter your number:");
    scanf("%d",&n);
    call(n);

    return 0;
}