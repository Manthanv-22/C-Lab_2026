#include <stdio.h>
int main(){
    int side,hight,Area;
    printf("enter value of side and hight\n");
    scanf("%d%d", &side,&hight);
    Area=0.5*side*hight;
    printf("area of triangle is : %d", Area);
    return 0;
}