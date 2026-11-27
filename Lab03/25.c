#include <stdio.h>
int vowel(int ch){
    if(ch=='a'||ch=='i'||ch=='o'||ch=='u'||ch=='e'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
        printf("Its a vowel\n");
    }else{
    printf("Its a consonant\n");
    }
}
int main(){
    char ch;
    printf("Enter a character:\n");
    scanf("%c",&ch);
    vowel(ch);
    return 0;

}