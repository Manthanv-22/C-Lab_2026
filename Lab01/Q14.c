#include <stdio.h>
int main(){
    char ch;
    printf("Enter the character:\n");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z'){
        printf("your character is capital letter\n");
    }else if(ch>='a' && ch<='z'){
        printf("your character is small case letter\n");
    }else if(ch>='0' && ch<='9'){
        printf("your charactor id digit\n");
    }else{
        printf("%c is a special symbol\n",ch);
    }
    return 0;
}