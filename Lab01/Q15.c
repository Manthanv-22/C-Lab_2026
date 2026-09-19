#include <stdio.h>
int main(){
    int sub1,sub2,sub3,sub4,sub5;
    float total,per;
    printf("Enter the marks of five subject\n");
    scanf("%d%d%d%d%d",&sub1,&sub2,&sub3,&sub4,&sub5);
    total=sub1+sub2+sub3+sub4+sub5;
    per=total/5;

    printf("total marks is:%2f\n",total);
    printf("percentage:%3f\n",per);

    if(per>=80){
        printf("you achive 'A' grade \n");
    }else if(per>=60){
        printf("you get 'B' grade \n");
    }else if(per>=40){
        printf("you get 'C' grade \n");
    }else{
        printf("you are failed!!!\n");
        printf("Work hard\n");
    }
    return 0;
    
}