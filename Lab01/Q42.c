#include <stdio.h>
int main(){
    int num,isprime=1;
    printf("Enter a number\n");
    scanf("%d",&num);
    if(num<1){
        isprime=0;
    }else if(num==1){
        isprime=0;
        printf("1 is neither prime nor composite function\n");
    }
    else{
    for(int i=2;i*i<=num;i++){
        if(num%i==0){
            isprime=0;
            
        }

    }
}
if(isprime){
    printf("%d is prime number \n",num);
}else{
    printf("%d is composite number\n",num);
}
}