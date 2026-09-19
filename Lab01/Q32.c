#include <stdio.h>
int main(){
int n,num,max,secmax;
printf("Enter number of elements\n");
scanf("%d",&n);
printf("Enter numbers:\n");
scanf("%d",&max);
secmax=max;
for(int i=2;i<=n;i++){
    scanf("%d",&num);
    if(num>max){
        secmax=max;
        max=num;
    }else if (num>secmax && num!=max){
        secmax=num;
    }
}
printf("Maximum=%d\n",max);
printf("Second Maximum=%d",secmax);
return 0;
}