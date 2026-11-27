#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int i,lower=0,upper=0,digit=0,special=0;
    printf("Enter a string:\n");
    scanf("%s",str);
    for(i=0;str[i]!='\0';i++){
        if(str[i]>='a'&&str[i]<='z')
        lower++;

        else if(str[i]>='A'&&str[i]<='Z')
        upper++;

        else if(str[i]>=0&&str[i]<='9')
        digit++;

        else
        special++;

    }
    printf("Lowercase=%d\n",lower);
    printf("Uppercase=%d\n",upper);
    printf("Digits=%d\n",digit);
    printf("Special symbol=%d\n",special);
    return 0;
}