#include <stdio.h>
int main(){
    int N,sumeven,sumodd;
    sumeven=0;
    sumodd=0;
    printf("Enter a number N\n");
    scanf("%d",&N);
    for(int i=1 ;i<=N ;i++){
        if(i%2==0){
            sumeven += i;
        }
        else{
            sumodd += i;
        }
    }
    printf("sum of even number =%d\n",sumeven);
    printf("sum of odd number =%d\n",sumodd);
    return 0;
}