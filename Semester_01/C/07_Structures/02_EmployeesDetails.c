#include <stdio.h>
struct Employees{
    int id;
    char name[100];
    float salary;
};
int main(){
    struct Employees e[100];
    int n,i;
    printf("Enter the number of employees :");
    scanf("%d",&n);
    for (i = 0 ; i < n ; i++){
        printf("Enter id,name and salary of employee %d \n",i+1);
        scanf("%d",&e[i].id);
        scanf(" %99[^\n]",e[i].name);
        scanf("%f",&e[i].salary);
    }printf("\n Employee Details \n");
    for (i = 0 ; i < n ; i++){
        printf("%d %s %.2f \n",e[i].id,e[i].name,e[i].salary);
    }return 0;
}