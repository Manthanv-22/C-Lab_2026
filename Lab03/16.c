#include <stdio.h>
void palindrom(int n){
    int original,rem,rev=0;
    original=n;
    while(n>0){
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }
    if(original>=0&&original==rev)
    printf("Palindrom number:");
    else
    printf("Not a palindrom:");
}
int main(){
    int n;
    printf("Enter a number:\n");
    scanf("%d",&n);
    palindrom(n);
return 0;
}