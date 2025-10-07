#include<stdio.h>
int main(){
    int a,c,b;
    printf("Enter the 3 sides of the tringe.  ");
    scanf("%d%d%d",&a,&b,&c);
    if (a==b && b==c ){
        printf("Eq\n");
    }
    else if (a==b || b==c || c==a){
        printf("Is\n");
    }
    else {
        printf("sc");
    }

}