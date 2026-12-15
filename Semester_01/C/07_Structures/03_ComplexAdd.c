#include <stdio.h>
struct Complex{
    float real;
    float imag;
};
struct Complex addComplex(struct Complex a,struct Complex b){
    struct Complex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}
int main(){
    struct Complex a,b,sum;
    printf("Enter the real and imaginary parts of first number :");
    scanf("%f %f",&a.real,&a.imag);
    printf("Enter the real and imaginary parts of second number :");
    scanf("%f %f",&b.real,&b.imag);
    sum = addComplex(a,b);
    if (sum.imag >= 0){
        printf("%.2f + i%.2f \n",sum.real,sum.imag);
    }else{
        printf("%.2f - i%.2f \n",sum.real,sum.imag);
    }return 0;
}