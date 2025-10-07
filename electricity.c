#include<stdio.h>
int main(){
    int u;
    float bill,finalbill;
    printf("Enter the unit. ");
    scanf("%d",&u);
    if (u<=50){
        bill=u*0.50;
    }
    else if (u<=200){
        bill=50*0.5+(u-50)*0.75;
    }
     else if (u<=200){
        bill=50*0.5+(u-50)*0.75;
    }
    else if (u<=450){
        bill=50*0.50+150*0.75+(u-200)*1.2;
    }
    else{
        bill=50*0.50+150*0.75+250*1.2+(u-450)*1.5;
    }
    finalbill=bill+bill*0.2;
    printf("final amount is %.2f",finalbill);

}