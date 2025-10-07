
// #include<stdio.h>
// int main(){
//     int arr[10]={3,45,34,12,12,43,345,5,6,7};
//     int fh=0;
//     int sh=0;
//     for (int i=0 ;i<10;++i){
//       if (i<5){
//         fh+=arr[i];
//       }
//       else{
//         sh+=arr[i];
//       }
//     }
//     if(fh>sh)
//         printf("First half has greater sum");
//     else 
//         printf("Second half has greater sum");

// }

// int main(){
//     int arr[10]={3,45,34,12,12,7,6,4};
//     int div3=0,div5=0,div3_5=0;
//     for(int i=0;i<=9;i++){
//         if( arr[i]%3==0)
//             div3++;
//         if( arr[i]%5==0)
//             div5++;
//         if( arr[i]%3==0 && arr[i]%5==0)
//             div3_5++;
//     }
//     printf("%d \t %d \t- %d",div3,div3_5,div5);     
// }

// int main(){
//     int arr[11]={3,45,34,0,12,0,7,6,0,4,0};
//     int arr1[11];
    
//     int j=0;
  
//     for(int i=0;i<=10;++i){
//         if (arr[i]!=0)
//         {
//             arr1[j]=arr[i];
//             j++;2,3,4,5,6,
//         }
    
//     }
//     for (int i=j;i<=10;i++){
//         arr1[i]=0;
//     }
//     for (int i=0;i<=10;i++){
//         printf("\t%d",arr1[i]);
//     }
// }



#include<stdio.h>
// int main(){
//     int arr [10]={1,2,3,4,5,6,7,8,10,12};
//     int n=sizeof(arr)/sizeof(arr[0]);
    
//     if (arr[0]>arr[1]){
//         int i=0;
//         for ( i=0;i<n-1;i++){
//            if (arr[i]< arr[i+1]){
//            printf("\nArray is not sorted ion dsc \n");
//            break;
//         }
//         }
//         if(i==n-1){
//         printf("Array is sorted in decending order");
//     }
//     }
//     else{
//         int i=0;
//         for ( i=0;i<n-1;i++){
//            if (arr[i]>arr[i+1]){
//            printf("\nArray is not sorted asc\n");
//            break;}
//         }
//         if (i==n-1){
//         printf("\nArray is sorted in ascending order\n");
//     }
//     }
// }


// int main(){
//    int a[10]={10,3,5,12,10,11,15,4,5,8};
//    int leftmax [10],rightmax[10];
//    int temp=a[0];
//     leftmax[0]=a[0];
//     for (int i=1;i<10;i++){
//         if (a[i]>temp){
//             temp=a[i];
//         }
//         leftmax[i]=temp;
//     }
//     temp=a[9];
//     rightmax[9]=temp;
//     for(int i=8;i>=0;i--)
//     {
//         if(a[i]>temp){ 
//         temp=a[i];}
//         rightmax[i]=temp;
//     }
//     for(int i=0;i<10;i++){
//         printf("%d\t",rightmax[i]);
//     }
// }


void selection_sort(int arr[],int n){
for (int i=0 ;i<=n-2;i++){
    int min=i;
    for (int j=i+1;j<n;j++){
        if (arr[j]<arr[min]){
            min=j;
        }
    }
    int temp=arr[i];
    arr[i]=arr[min];
    arr[min]=temp;
}
}
void bubble_sort(int arr[],int n){
    for (int i=0;i<=n-1;i++){
        for (int j=0;j<n-1-i;j++){
            if (arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}
// [3,5,2,8,7]
int main(){
   int a[10]={10,3,5,12,10,11,15,4,5,8};
   int n =sizeof(a)/sizeof(a[0]);
//    selection_sort(a,n) ;
bubble_sort(a,n);
   for (int i=0;i<=n-1;i++){
    printf("\t%d ",a[i]);
   }
}