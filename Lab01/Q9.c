#include <stdio.h>
int main(){
    int hours,minuts,seconds,total_seconds;
    printf("enter time in hours minut and second \n");
    scanf("%d %d %d",&hours,&minuts,&seconds);
        total_seconds=(hours*3600)+(minuts*60)+seconds;
        printf("total second =%d\n",total_seconds);
        return 0;
}