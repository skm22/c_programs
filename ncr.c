#include<stdio.h>
int fact(int n){
 int ans=1;
 for (int i=1;i<=n;i++){
       ans=ans*i;
    }
  return ans;  
}
int main(){
    int n ,r ,nfact=1,rfact=1,nminrfact=1,ans;
    printf("Enter the value of n and r \n");
    scanf("%d%d",&n,&r);
    nfact=fact(n);
    rfact=fact(r);
    nminrfact=fact(n-r);
    ans =nfact/(rfact*nminrfact);
    printf("%d",ans);
}