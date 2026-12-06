#include<stdio.h>

long long factorial(int n);
void computefactorials(int arr[],  long long factarr[], int n);
void printfactorial(int arr[], long long factarr[], int n);


int main(void){
  int n;
  printf("enter array size: ");
  if(scanf("%d", &n) != 1 || n <=0 ){
    printf("enter valid array size");
    return 1;
  }

  int arr[n];
  long long factarr[n];

  for(int i = 0; i<n; i++){
    printf("enter array elements: ", i+1);
    if(scanf("%d",  &arr[i]) != 1 || arr[i] <= 0 || arr[i] > 20) {
      printf("enter elements in range between 0 to 20. \n");
      return 1;
    }
  }

  computefactorials(arr, factarr, n);
  printfactorial(arr, factarr, n);

  return 0;
  
}

long long factorial(int n)
{
  if(n == 0  || n == 1){
    return 1LL;
  }
  return (long long)n * factorial(n-1);
}

void computefactorials(int arr[],  long long factarr[], int n){
  for(int i = 0; i < n; i++){
    factarr[i] =factorial(arr[i]);
  }
}

void printfactorial(int arr[],  long long factarr[], int n){
  for(int i = 0; i < n; i++){
    printf("%d! = %lld\n", arr[i], factarr[i]);
  }
    
  }

