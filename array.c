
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


// void selection_sort(int arr[],int n){
// for (int i=0 ;i<=n-2;i++){
//     int min=i;
//     for (int j=i+1;j<n;j++){
//         if (arr[j]<arr[min]){
//             min=j;
//         }
//     }
//     int temp=arr[i];
//     arr[i]=arr[min];
//     arr[min]=temp;
// }
// }
// void bubble_sort(int arr[],int n){
//     for (int i=0;i<=n-1;i++){
//         for (int j=0;j<n-1-i;j++){
//             if (arr[j]>arr[j+1]){
//                 int temp=arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
// }
// [3,5,2,8,7]

// 8 th october two pointer 
// int pair_sum(int arr [], int n,int target){
//     int f=0,l=n-1,sum;
//     while(f<l){
//        sum=arr[f]+arr[l] ;
//        if (sum==target){
//         printf("yes pair exist");
//         return 0;
//        }
//        else if (sum>target){
//         l--;
//        }
//        else{
//         f++;
//        }
//     }
//     printf("Pair does not Exist");
//     return 0;
// }

// 10th oct max sum in given length subarray 

// void trgetSubarray_sum(int arr[],int n, int k,int target){
//     int curr_sum=0;
//      for (int i=0;i<k;i++){
//             curr_sum+=arr[i];
//      }
//      if (curr_sum==target)
//      {
//         printf("Yes subarray sum exist");
//         return ;
//      }
//      for (int i=k;i<n;i++){
//         curr_sum+=arr[i];
//         curr_sum-=arr[i-k];
//         if (curr_sum==target)
//      {
//         printf("Yes subarray sum exist");
//         return ;
//      }
//      }
//      printf("no subarrray sum exist equals to target");
//      return;

// }
// void move_zero_to_right(int arr[],int n){
//     int j=0;
//     for (int i=0;i<n;i++){
//         if (arr[i]!=0){
//                 int temp=arr[j];
//                 arr[j]=arr[i];
//                 arr[i]=temp;
//                 j++;
//         }
//     }
// }
// int main(){
//     int arr[6]={1,0,3,0,5,0};
//     int n =sizeof(arr)/sizeof(arr[0]);
//     move_zero_to_right(arr,n);
//     for (int i=0;i<n;i++){
//         printf("%d\t",arr[i]);
//     }
// }



// int main(){
//    int a[10]={3,5,6,7,10,12,15,17,19,23};
//    int n =sizeof(a)/sizeof(a[0]);
//     // pair_sum(a,n,4);
//     trgetSubarray_sum(a,n,4,36);

// }


// int kadanse_algo(int arr[], int n){
//     int maxsum=arr[0];
//     int currsum=arr[0];
//     for (int i=1;i<n;i++){
//         if (currsum<0){
//             currsum=0;
//         }
//         currsum+=arr[i];
//         if (currsum>maxsum)
//         {
//             maxsum=currsum;    
//         }
//     }
//     return maxsum;
// }

// int Equilibrium(int arr[],int n){
//     int pre[n];
//     int suff[n];
//     pre[0]=arr[0];
//     int temp=arr[0];
//     for (int i=1;i<n;i++){
//         temp+=arr[i];
//         pre[i]=temp;
//     }
//     temp=arr[n-1];
//     suff[n-1]=arr[n-1];
//     for (int i=n-2;i>=0;i--){
//         temp+=arr[i];
//         suff[i]=temp;
//     }
//     for(int i=0;i<n;i++){
//         if (pre[i]==suff[i]){
//             return i;
//         }
//     } 
// }

int water_trap(int arr[],int n){
    int leftm[n];int rightm[n];
    leftm[0]=arr[0];
    int ans =0;
    for (int i=1;i<n;i++){
        if(leftm[i-1]>arr[i]){
            leftm[i]=leftm[i-1];
        }
        else{
            leftm[i]=arr[i];
        }
    }
    rightm[n-1]=arr[n-1];
    for (int i=n-2;i>=0;i--){
        if (rightm[i+1]>arr[i]){
            rightm[i]=rightm[i+1];
        }
        else{
            rightm[i]=arr[i];
        }

    }
    for (int i=0;i<n;i++){
        int min=0;
        if (leftm[i]>rightm[i]) min=rightm[i];
        else min=leftm[i];
        ans+=(min-arr[i]);
    }
   return ans;

}
int main(){
   int a[7]={3,2,8,0,7,2,4};
   int n =sizeof(a)/sizeof(a[0]);
    // pair_sum(a,n,4);
    int x=water_trap(a,n);
    printf("\n %d \n",x);

}