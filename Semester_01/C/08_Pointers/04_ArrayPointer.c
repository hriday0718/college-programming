#include <stdio.h>
int main(){
    int m,n,i,j;
    printf("Enter number of rows and columns simultaneously : \n");
    scanf("%d %d",&m,&n);
    int a[m][n];
    int *p = &a[0][0];
    printf("Enter array elements :\n");
    for (i = 0 ;i < m;i++){
        for (j = 0 ; j < n;j++){
            scanf("%d",p+i*n+j);
        }
    }printf("\n Array : \n");
    for (i = 0 ;i < m;i++){
        for (j = 0 ; j < n;j++){
            printf("%d ",*(p+i*n+j));
        }printf("\n");
    }return 0;
}