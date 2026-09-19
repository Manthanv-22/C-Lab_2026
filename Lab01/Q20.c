#include <stdio.h>
int main(){
    int num1,num2;
    char operater;
    printf("Enter a operater\n");
    scanf("%c",&operater);
    printf("Enter a value of num1 and num2\n");
    scanf("%d%d",&num1,&num2);

    switch (operater){
        case '+':
           printf("%d+%d=%d\n",num1,num2,num1+num2);
           break;
        case '-':
           printf("%d-%d=%d\n",num1,num2,num1-num2); 
           break;
        case '*':
           printf("%d*%d=%d\n",num1,num2,num1*num2);
           break;
        case '/':
             if(num2!=0){
                printf("%d/%d=%d\n",num1,num2,num1/num2);
             }else{
                printf("this is not possible !!\n");
             }
           break;
        default:
           printf("opps! invalide operater\n");   
    }
    return 0;
}