#include <stdio.h>
int main(){
    char str[100],*left,*right,temp;
    int len = 0;
    printf("Enter a string :");
    scanf("%99[^\n]",str);
    while(str[len] != '\0'){
        len++;
    }left = str;
    right = str+len-1;
    while(left < right){
        temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }printf("Reversed String : %s \n",str);
    return 0;
}