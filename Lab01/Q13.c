#include <stdio.h>
int main(){
    int A;
    printf("Enter the value of A :\n");
    scanf("%d",&A);
    if(A%2==0){
        printf("A is a even number\n ");
    }
    else{
        printf("A is odd number\n");
    }
    return 0;
}