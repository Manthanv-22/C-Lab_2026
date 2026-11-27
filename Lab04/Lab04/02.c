#include <stdio.h>
#include <string.h>
int main(){
    char str[100],ch;
    printf("Enter a string:\n");
    scanf("%s",&str);
    printf("Enter character to search:\n");
    scanf(" %c",&ch);
    if(strchr(str,ch) != NULL){
    printf("Character is present\n");
      }  else{
    printf("Character is not present\n");
    return 0;

}
}