#include <stdio.h>
void check_prime(int n){
    for (int i=2;i<n/2;i++){
        if (n%i==0){
        printf("It is not prime \n ");
        return;
    }
    }
    printf("it is prime \n");
    return ;
}
int lcm(int a ,int b){
    for (int i=a ;i<=a*b;i++){
        if (i%a==0 && i%b==0){
            return i;
        }
    }
}
int hcf(int a ,int b){
    for (int i=a ;i>0;i--){
        if (a%i==0 && b%i==0){
            return i;
        }
    }
}
int main()
{
    int a,b,lcm1,hcf2;
    scanf("%d%d",&a,&b);
    check_prime(a);
    check_prime(b);
    lcm1=lcm(a,b);
    hcf2=hcf(a,b);

    printf("lcm and hcf is %d %d \n",lcm1,hcf2);
}