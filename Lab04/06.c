#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int i,character=0,words=0;
    printf("Enter a string:\n");
    fgets(str,sizeof(str), stdin);
    for(i=0;str[i]!='\0';i++){
        if(str[i]!='\n')
        character++;

        if(str[i]!=' '&&str[i]!='\n'&&str[i]!='\t'){
            if(i==0||str[i-1]==' '||str[i-1]=='\n'||str[i-1]=='\t'){
                words++;
            }
        }
    }   
    printf("Total character= %d\n",character);
    printf("Total words=%d\n",words);
    return 0; 
}