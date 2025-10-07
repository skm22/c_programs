#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the three no  ");
    scanf("%d%d%d",&a,&b,&c);
    if (c>a && c<b )
    printf("In between ");
    else
    printf("Not in between");
   
    return 0;
}