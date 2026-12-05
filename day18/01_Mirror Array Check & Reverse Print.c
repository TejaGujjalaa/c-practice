#include<stdio.h>

void Reverse(int arr[], int n);
int ismirror(int arr[], int start, int end);

int main(void){
  int n;
  printf("enter array size: ");
  if(scanf("%d ", &n) != 1 || n <=0){
    printf("enter valid array size\n");
    return 1;
  }

  int arr[n];
  int i;
  for(i=0;i<n;i++){
    printf("enter array elements: ");
    if(scanf("%d ", &arr[i] != 1){
      printf("invalid array elements input");
      return 1;
    }
  }

  printf("Reverse of Array\n");
  Reverse(arr, n);
  printf("\n");

  if(ismirror(arr, 0, n-1)){
    printf("valid mirror\n");
  }
  else{
    printf("not a valid mirror\n")
  }
  return 0;
}

void Reverse(int arr[], int n)
{
  if(n == 0){
    return;
  }
  printf("%d", arr[n-1]);
  Reverse(arr[n-1]);
}

int ismirror(int arr[], int start, int end)
{
  if(start >= end){
    return 1;
  }
  if(arr[start] < 0 || arr[end] < 0 || arr[start] != arr[end]){
    return 0;
  }
  return ismirror(arr, start+1, end-1);
    
}



