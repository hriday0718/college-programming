#include <stdio.h>
void findMaxMin(int *p,int n,int *max,int *min){
    int i;
    *max = *min = *p;
    for (i = 1;i < n;i++){
        if(*(p+i) > *max){
            *max = *(p+i);
        }if(*(p+i) < *min){
            *min = *(p+i);
        }
    }
}int main(){
    int n,i,max,min;
    printf("Enter the number of elements :");
    scanf("%d",&n);
    int a[n];
    printf("Enter the array elements :\n");
    for (i = 0; i < n;i++){
        scanf("%d",&a[i]);
    }findMaxMin(a,n,&max,&min);
    printf("Largest = %d \n",max);
    printf("Smallest = %d \n",min);
    return 0;
}