//Count digits in a number
#include <stdio.h>
int countDigits(int n) {
    if (n == 0)
        return 0;      
    return 1 + countDigits(n / 10); 
}
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if(num == 0){
        printf("Number of digits in %d is: 1\n", num);
    } else {
        int digits = countDigits(num);
        printf("Number of digits in %d is: %d\n", num, digits);
    }

    return 0;
}
