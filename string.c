#include <stdio.h>
#include <string.h>
// int main(){
//     char name [50];
//     fgets(name,sizeof(name),stdin);
//     printf("\n Give input is :- %s",name);
//     int x=strlen(name);
//     for(int i=0;i<x-1;i++){
//         printf("\t %c",name[i]);
//     }
//     printf("\n %d",x-1);
// }
// #include <stdio.h>
// #include <string.h>
// int main(){
//     // char temp [100] = {'H','e','l','l','o','\0'};
//     char temp[200];
//     fgets(temp,sizeof(temp),stdin);
//     int x=strlen(temp);
//     printf("%s",temp);
//     printf("\n%d",x);
// }

// int main(){
//  char a[50]=;
//  char b [50]="hello";
//  strcpy(a,b);
//  strcat(a,b);
//  char c[10]="ll";
//  printf("%s",a);
//  if (strstr(a,c)!=NULL)
//  {
//     printf("\nValue Present ");
//  }
//  else{
//     printf("NOt Present ");
//  }
// }

// int main()
// {
//     // char a[50]="everyone";
//     // char b[50]="oneevery";
//     // char temp[100];
//     // strcpy(temp,b);
//     // strcat(temp,b);

//     //  if (strstr(temp,a)!=NULL)
//     // {
//     // printf("\nrotated ");
//     // }
//     // else{
//     // printf("Not rotated ");

//     // }
//     int  temp= 'x'-'a';
// printf("%d",temp);

// }

// int main(){
//     char temp[100]="xyzbb";
//     char temp1[100]="bzyxbl";
//     int arr[26]={0};
//     if(strlen(temp)!=strlen(temp1)){
//         printf("\n Not anagram \n");
//     }
//     else{
//         for (int i=0;i<strlen(temp);i++){

//             arr[temp[i]-'a']++;
//             arr[temp1[i]-'a']--;
//         }
//         int j=0;
//         for ( j;j<26;j++){
//             if (arr[j]!=0){
//                 printf("\nNot anagram\n ");
//                 break;
//             }
//         }
//         if(j==26){
//             printf("\nAnagram\n ");
//         }

//     }
// }
// #include<stdlib.h>
// #include <stdio.h>
// int main()
// { 
//     int *pt;
//     int n;
//     printf("\nEnter the no of students : ");
//     scanf("%d", &n);
//     pt = (int *)malloc(n * sizeof(int));
//     for (int i = 0; i < n; i++)
//     {
//         printf("\nEnter the marks of %d th : ", i+1);
//         scanf("%d", &pt[i]);
//     }
//     int max=pt[0];
//     int min=pt[0];

//     for (int i = 0; i < n; i++)
//     {
//        if (pt[i]>max) max=pt[i];
//        if (pt[i]<min) min=pt[i];
//     }
//     printf("Maximum and the min marks are %d \t %d",max,min);
// }


#include<stdlib.h>
#include <stdio.h>
int main()
{ 
    int *pt;
    int n;
    printf("\nEnter the no of students : ");
    scanf("%d", &n);
    pt = (int *)calloc(n , sizeof(int));
    for (int i = 0; i < n; i++)
    {
        printf("\nEnter the marks of %d th : ", i+1);
        scanf("%d", &pt[i]);
    }
  
    for (int i = 0; i < n; i++)
    {
       printf("%d \t",pt[i]);
    }
    int n2;
    
    scanf("%d",&n2);
    
    pt=(int * )realloc(pt,n2*sizeof(int));
for (int i = 0; i < n2; i++)
    {
        printf("\nEnter the marks of %d th : ", i+1);
        scanf("%d", &pt[i]);
    }
  
    for (int i = 0; i < n2; i++)
    {
       printf("%d \t",pt[i]);
    }
   free(pt); 
}


