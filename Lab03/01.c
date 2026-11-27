#include <stdio.h>
int main(){
    int n,max,secmax;
    printf("Enter number of element\n");
    scanf("%d",&n);
    int A[n];
    printf("Enter elements\n");
    for(int i=0;i<n;i++){
        scanf("%d",&A[i]);
    }
    max=A[0];
    secmax=A[0];
    for(int i=0;i<n;i++){
        if(A[i]>max){
            secmax=max;
            max=A[i];
        }else if(A[i]>secmax && A[i]<max){
            secmax=A[i];
        }
    }
    printf("maximum = %d\n",max);
    printf("second maximum = %d\n",secmax);
    return 0;
}