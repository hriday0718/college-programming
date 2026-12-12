#include <stdio.h>
void factorial(int n,unsigned long long *fact){
    int i;
    *fact = 1;
    for (i = 1;i <= n;i++){
        *fact = *fact*i;
    }
}int main(){
    int n;
    unsigned long long result;
    printf("Enter the number :");
    scanf("%d",&n);
    if(n < 0 || n > 20){
        printf("Enter a number from 0 to 20");
        return 1;
    }factorial(n,&result);
    printf("Factorial = %llu \n",result);
    return 0;
}