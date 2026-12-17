#include <stdio.h>
struct Point{
    int x,y;
    int dist;
};
int main(){
    struct Point p[10],temp;
    printf("Enter coordinates of 10 points :\n");
    for(int i = 0;i < 10;i++){
        scanf("%d %d",&p[i].x,&p[i].y);
    }int x1 = p[0].x;
    int y1 = p[0].y;
    for (int i = 0;i < 10;i++){
        int dx = p[i].x-x1;
        int dy = p[i].y-y1;
        p[i].dist = dx*dx + dy*dy;
    }for (int i = 0;i < 9;i++){
        for(int j = 0;j < 9-i;j++){
            if(p[j].dist > p[j+1].dist){
                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }printf("\n Points in non-decreasing order \n");
    for(int i = 0;i < 10;i++){
        printf("(%d,%d)\n",p[i].x,p[i].y);
    }return 0;
}