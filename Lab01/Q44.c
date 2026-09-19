#include <stdio.h>
int main(){
    double units,ammount=0;
    printf("Enter the number of units consumed:\n");
    scanf("%lf",&units);
    if(units<0){
        printf("invalid units of consuption!!\n");
    }else if(units<=200){
        ammount=units*0.50;
    }else if(units<=400){
        ammount=100+(units-200)*0.65;
    }else if(units<=600){
        ammount=230+(units-400)*0.80;
    }else{
        ammount=425+(units-600)*1.25;
    }
    printf("The ammount to be paid is:%lf\n",ammount);
    return 0;
}