#include<stdio.h>
#include<string.h>
int main(){
    int i,j,n;
    char str[100],temp;
    printf("Enter a string:\n");
    scanf("%s",str);
    n=strlen(str);
    for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++){
            if(str[j]>str[j+1]){
                temp=str[j];
                str[j]=str[j+1];
                str[j+1]=temp;
            }
        }
    }
    printf("sortade string=%s",str);
return 0;
}