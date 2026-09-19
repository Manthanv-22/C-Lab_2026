#include <stdio.h>
int main(){
int M,P,C,E;
float CM;
printf("Enter the marks of maths out of 200\n");
scanf("%d",&M);
printf("Enter the marks of physics out of 200\n");
scanf("%d",&P);
printf("Enter the marks of chemistry out of 200\n");
scanf("%d",&C);
printf("Enter the marks of entrance exam out of 100\n");
scanf("%d",&E);
CM=M/2+P/2+C/2+E;
printf("Your cut marks CM=%f\n",CM);
return 0;
}