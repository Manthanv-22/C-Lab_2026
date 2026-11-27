#include <stdio.h>
int Max(int A[],int n){
    int max=A[0];
    int i;
    for(i=0;i<n;i++){
        if(A[i]>max)
        max=A[i];
    }
    return(max);
}
int main(){
    int n;
    printf("Enter array limit:\n");
    scanf("%d",&n);
    if(n<=0)
    return 0;
    int a[n];
    printf("Enter array elements:\n");
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]);}
    printf("Max element is %d",Max(a,n));
    return 0;
}