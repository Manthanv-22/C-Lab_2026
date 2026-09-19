#include <stdio.h>
int main(){
int a,b,c;
printf("Enter value of a,b and c\n");
scanf("%d%d%d",&a,&b,&c);
if(a>=b){
    if(a>=c)
        printf("max value = %d\n",a);
    else 
        printf("max value = %d\n",c);
}else{
    if(b>=c)
        printf("max value = %d\n",b);
    else
    printf("max value = %d\n",c);    
}
return 0;
}
