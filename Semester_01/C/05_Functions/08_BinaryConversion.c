#include <stdio.h>
void binary(int n){
    int a[32];
    int i = 0;
    if(n==0){
        printf("0");
        return;
    }while(n > 0){
        a[i] = n%2;
        n = n/2;
        i++;
    }for(int j = i-1;j >= 0;j--){
        printf("%d",a[j]);
    }
}int main(){
    int n;
    printf("Enter the positive integer :");
    scanf("%d",&n);
    if(n < 0){
        printf("Invalid input.");
    }printf("Binary Equivalent :");
    binary(n);
    printf("\n");
    return 0;
}