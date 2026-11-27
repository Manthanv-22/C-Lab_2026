#include <stdio.h>
void swap(int x,int y){
    int temp;
    temp=x;
    x=y;
    y=temp;
    printf("The swap value are x:%d and y:%d\n",x,y);
    
}
int main(){
    int x,y;
    printf("Enter x and y:\n");
    scanf("%d%d",&x,&y);
    swap(x,y);
    return 0;
}