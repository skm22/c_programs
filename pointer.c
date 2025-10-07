#include<stdio.h>
// int main(){
//     int a=5;
//     int *p=&a;
//     printf("Value of a is %d and the value at  p is %p \n",a,p);
//     a=7;

//     printf("Value of a is %d and the value at  p is %p",a,p);
// }  


void  fun(int * x){
    *x=25;
    printf(" The value of a in the function %d \n", *x);
} 
int main(){
    int a=5;
    printf("the value of a is %d \n",a);
    fun(&a);
    printf("the value of a is %d \n",a);
}