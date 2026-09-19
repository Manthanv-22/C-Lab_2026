#include <stdio.h>
int main(){
    float basic_salary,gross_salary,hra,da;
    printf("Enter a basic salary of employe\n ");
    scanf("%f",&basic_salary);
     
    if(basic_salary<=10000){
        hra=basic_salary*0.20;
        da=basic_salary*0.80;
    }
    else if(basic_salary<=20000){
        hra=basic_salary*0.25;
        da=basic_salary*0.90;
    }
    else{
        hra=basic_salary*0.30;
        da=basic_salary*0.90;
    }

    gross_salary=basic_salary+hra+da;

    printf("---salary breakdown---\n");
    printf("basic salary :$%.2f\n",basic_salary);
    printf("hra          :$%.2f\n",hra);
    printf("da           :$%.2f\n",da);
    printf("Gross salary :$%.2f\n",gross_salary);
    return 0;
}