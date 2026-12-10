#include <stdio.h>
void calculate(int *a,int *b,int *sum,int *pdt){
    *sum = *a + *b;
    *pdt = (*a)*(*b);
}int main(){
    int x,y,sum,pdt;
    printf("Enter the two numbers :\n");
    scanf("%d %d",&x,&y);
    calculate(&x,&y,&sum,&pdt);
    printf("Sum = %d\n",sum);
    printf("Product = %d\n",pdt);
    return 0;
}