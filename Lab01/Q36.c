#include <stdio.h>
int main(){
int N;
printf("Enter a number N");
scanf("%d",&N);
for(int i=1 ;i<=N ;i+=2){
    printf("%d\n",i);
}
printf("\n");
return 0;
}