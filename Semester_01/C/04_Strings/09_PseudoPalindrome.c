#include <stdio.h>
#include <string.h>
int isPalin(char s[],int left,int right,int skip){
    while(left < right){
        if(left == skip){
            left++;
        }if(right == skip){
            right--;
        }if (s[left] != s[right]){
            return 0;
        }left++;
        right--;
    }return 1;
}int main(){
    int n,flag =0;
    char str[100];
    printf("Enter the string :");
    scanf("%99[^\n]",str);
    n = strlen(str);
    for(int i = 0;i < n;i++){
        if (isPalin(str,0,n-1,i)){
            flag = 1;
            break;
        }
    }if(flag == 1){
        printf("PseudoPalindrome.\n");
    }else{
        printf("Not PseudoPalindrome.\n");
    }return 0;
}