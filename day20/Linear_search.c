#include<stdio.h>
int linearSearch(int arr[], int size, int target);
int main(){
  int size=0,target,i;
  printf("enter array size: \n");
  if(scanf("%d", &size) != 1 || size <= 0){
      printf("Invalid size");
      return 1;
}
  int arr[size];
  printf("enter array elements:  \n");
  for(i=0;i<size;i++){
    scanf("%d",&arr[i]);
      }
  printf("enter yours target: \n");
  scanf("%d",&target);
  int result = linearSearch(arr,size,target);
  printf("Target = %d",result);
  return 0;
  
  
}
int linearSearch(int arr[], int size, int target){
  int i;
  for(i = 0; i < size; i++){
    if(target == arr[i]){
        return i;
    }
}
return -1;
}
