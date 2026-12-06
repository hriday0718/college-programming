#include <stdio.h>
struct Student{
    char name[50];
    int roll;
    char stream[30];
    float marks;
};
int main(){
    struct Student s;
    printf("Enter name :");
    scanf(" %49[^\n]",s.name);
    printf("Enter roll number :");
    scanf("%d",&s.roll);
    printf("Enter stream :");
    scanf(" %29[^\n]",s.stream);
    printf("Enter marks :");
    scanf("%f",&s.marks);
    printf("\n Student Details \n");
    printf("Name : %s \n",s.name);
    printf("Roll : %d \n",s.roll);
    printf("Stream : %s \n",s.stream);
    printf("Marks : %.2f \n",s.marks);
    return 0;
}