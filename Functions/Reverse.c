#include<stdio.h>
void reversearray(int arr[], int n);

int main(){
  int n =0 ,i;
  printf("enter  size of array : \n");
  scanf("%d",&n);

  int arr[n];
  printf("enter array elements : \n");
  for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
  }

  reversearray(arr,n);
  for(i=0;i<n;i++){
    printf("%d\t",arr[i]);
   }
  return 0;
}


void reversearray(int arr[], int n){
  int left =0;
  int right = n-1;
  while(left<right){
    int temp = arr[left];
    arr[left] = arr[right];
    arr[right] = temp;

    left++;
    right--;
   }
}
