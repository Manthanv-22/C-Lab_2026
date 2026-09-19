#include <stdio.h>
int main(){
    int total_second,hours,minuts,seconds;
    printf("Enter the total second\n");
    scanf("%d",&total_second);
    hours=total_second/3600;
    minuts=(total_second%3600)/60;
    seconds=total_second%60;

    printf(" Time : %.2d:%.2d:%.2d\n",hours,minuts,seconds);
    return 0;
}