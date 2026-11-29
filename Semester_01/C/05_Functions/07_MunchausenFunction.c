#include <stdio.h>
int power(int base , int exponent){
    int result = 1;
    for (int i = 1 ; i <= exponent ; i++ ){
        result = result * base;
    }return result;
}void isMunchausen(int n){
    int original = n;
    int sum = 0;
    int digit;
    while(n != 0){
        digit = n % 10;
        sum = sum + power(digit,digit);
        n = n / 10;
    }if (sum == original){
        printf("%d is a Munchausen number.\n",original);
    }else{
        printf("%d isn't a Munchausen number.\n",original);
    }return;
}int main(){
    int x;
    printf("Enter the number :");
    scanf("%d",&x);
    isMunchausen(x);
    return 0;
}