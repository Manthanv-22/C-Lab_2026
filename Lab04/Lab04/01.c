#include <stdio.h>
#include <string.h>
int main(){
    char str1[100],str2[100],str3[200];
    int len,result,i;
    printf("Enter first string:\n");
    scanf("%s",&str1);
    printf("Enetr second string:\n");
    scanf("%s",&str2);

    len=strlen(str1);
    printf("Length=%d\n",len);

    strcpy(str3,str1);
    printf("Copied string=%s\n",str3);

    strcat(str1,str2);
    printf("Concatenated string =%s\n",str1);

    result = strcmp(str3,str2);
    if(result==0){
        printf("strings are equal\n");
    }else{
        printf("strings are not equal\n");
    }
    printf("Reverse=");
    for(i=len-1;i>=0;i--)
    printf("%c",str3[i]);

    return 0;

}