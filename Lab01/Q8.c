#include <stdio.h>
int main(){
    long total_second=31558150;
    long day,hours,minut,remaining_sec;
    day=total_second/86400;
    remaining_sec=total_second % 86400;
    hours=remaining_sec/3600;
    remaining_sec=total_second % 3600;
    minut=remaining_sec/60;
    printf("total_second :%ld\n",total_second);
    printf("%ld days, %ld hours,%ld minut",day,hours,minut);
    return 0;

}