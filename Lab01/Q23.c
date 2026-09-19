#include <stdio.h>
int main(){
    int base,exponant;
    long result=1;
    printf("Enter a value of base\n");
    scanf("%d",&base);
    printf("Enter a value of exponant\n");
    scanf("%d",&exponant);

    for(int i=0; i<exponant; i++){
        result *= base;
    }
    printf("Power=%ld\n",result);
    return 0;
}