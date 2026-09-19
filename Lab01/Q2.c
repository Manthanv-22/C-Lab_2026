#include <stdio.h>
int main(){
    int Math,science,english,ss,hindi;
    float Total,Percentage;
    printf("Enter marks for Five subject\n");
    scanf("%d""%d""%d""%d""%d",&Math,&science,&english,&ss,&hindi);

    Total=Math+science+english+ss+hindi;
    Percentage=(Total/500)*100;

    printf("---Result---\n");
    printf("Total marks:%2f\n",Total);
    printf("Percentage:%2f\n",Percentage);
    return 0;
}