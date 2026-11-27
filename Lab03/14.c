#include <stdio.h>
int main(){
    int a[100],n,i,key,count=0;
    printf("Enter number of element\n");
   scanf("%d",&n);

   printf("Enter array elements\n");
   for (i=0;i<n;i++){
   scanf("%d",&a[i]);
   }
   printf("Enter element to search\n");
   scanf("%d",&key);

   for(i=0;i<n;i++){
    if(a[i]==key){
        count++;
    }
   }
   
    printf("occurrence = %d\n",count);
   
   return 0;
}