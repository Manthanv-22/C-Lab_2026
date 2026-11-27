#include <stdio.h>
int main(){
    int i, a[10],b[10],c[10];
    printf("Enter element of a\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter element of b\n");
    for (i=0;i<10;i++){
        scanf("%d",&b[i]);
    }
    printf(" Addition of a and b:\n");
    for(i=0;i<10;i++){
        c[i]=a[i]+b[i];
      printf(" %d",c[i]);
    }
    return 0;

}