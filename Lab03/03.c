#include <stdio.h>
int main(){
    int i, a[10],b[10],c[10];
    printf("before swapping a and b\n");
    printf("Enter element of a\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter element of b\n");
    for (i=0;i<10;i++){
        scanf("%d",&b[i]);
    }
    for(i=0;i<10;i++){
        c[i]=a[i];
        a[i]=b[i];
        b[i]=c[i];
    }
    printf("a After swapping a and b\n");
    for(i=0;i<10;i++){
        printf(" %d",a[i]);
    }
    printf("\n");
    printf("b After swapping a and b\n");
    for(i=0;i<10;i++){
        printf(" %d",b[i]);
    }
    return 0;
}