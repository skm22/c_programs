#include<stdio.h>
// int main(){
//     int n,nst,nsp;
//     scanf("%d",&n);
//     nst=1;
// for (int i=1;i<=n;i++){
//     for(int j=1;j<=nst;j++){
//         printf(" * ");
//     } 
//     printf("\n");
//     if (i<=n/2)
//         nst++;
//     else{
//         nst--;
//     }  
//     }  
// }


// int main(){
//     int n,nst,nsp;
//     scanf("%d",&n);
//     nst=1;
//     nsp=n-2;
// for (int i=1;i<=n;i++){
//     for(int j=1;j<=nst;j++){
//         printf("*");}
//     for(int j=1;j<=nsp;j++){
//         printf(" ");
//     }
//     if (i==(n/2)+1)
//         nst--;
//     for(int j=1;j<=nst;j++){
//         printf("*");
//         }
//     if (i==(n/2)+1)
//         nst++;
//     printf("\n");
//     if (i<=n/2){
//         nst++;
//         nsp -=2;
//     }
//     else{
//         nst--;
//         nsp +=2;
//     }  
//     }  
// }

int main(){
    int n;
    scanf("%d",&n);
    for (int i=1;i<=n;i++){
        for( int j=1;j<=n;j++){
                if (i==1 || j==1 || i==n || j==n){
                    printf("*");
                }
                else{
                    printf(" ");
                }
        }
        printf("\n");
    }
}