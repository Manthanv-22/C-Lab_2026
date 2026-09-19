#include <stdio.h>
int main(){
    int N;
    unsigned long long Factorial=1;
    printf("Enter a positive integer number:\n");
    scanf("%d",&N);
    for(int i=1;i<=N;i++){
    Factorial *= i;
}
printf("Factorial of %d = %llu\n",N,Factorial);
    return 0;
}