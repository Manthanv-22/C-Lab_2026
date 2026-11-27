#include <stdio.h>
int main(){
    int i,even=0,odd=0;
    int a[10];
    printf("Enter 10 numbers:\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
        if(a[i]%2==0){
            even ++;
        }else{
            odd ++;
        }
    }
    printf("Total even numbers:%d\n",even);
    printf("Total odd numbers:%d\n",odd);
    return 0;
}