#include <stdio.h>
void LinearSearch(int arr[],int n,int key){
    int i,found = 0;
    for (i = 0;i < n;i++){
        if(arr[i] == key){
            printf("Element found at position %d \n",i+1);
            found = 1;
        }
    }if(found == 0){
        printf("Element not found.\n");
    }return;
}
int main (){
    int n,i,key;
    printf("Enter the number of elements :");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements :->\n");
    for(i = 0;i < n;i++){
        scanf("%d",&arr[i]);
    }printf("Enter the element to be searched for :");
    scanf("%d",&key);
    LinearSearch(arr,n,key);
    return 0;
}