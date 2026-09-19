#include <stdio.h>
int main(){
    float Celcius,Fehrenhit;
    printf("Enter the value of tempreture in fehrenhit\n");
    scanf("%f",&Fehrenhit);
    Celcius=(Fehrenhit-32)*9/5;
    printf("Centigrade value is:%f",Celcius);
    return 0;
}