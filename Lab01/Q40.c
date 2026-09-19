#include <stdio.h>
int main(){
    int num,sum=0;
    printf("Enter numbers to sum(if enter nagative to stop):\n");
     
    while(1){
        printf("Enter a number:\n");
        scanf("%d",&num);

        if(num<0){
            break;
        }
        sum += num;
    }
     printf("T0tal sum of the numbers is %d\n",sum);
     return 0;
}