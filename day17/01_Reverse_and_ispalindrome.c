/*Read an array. Write a recursive function to print it in reverse. 
  Then write a function isPalindrome(arr, start, end) using recursion to check whether the array reads the same both ways.*/

#include<stdio.h>

void Reverse(int arr[], int n);
int isPalindrome(int arr[], int start, int end);

int main()
{
  int n;
  printf("enter size of array: ");
  if(scanf("%d", &n) != 1 || n <= 0)
    return 1;

  int arr[n];
  for(int i=0; i< n; i++){
    printf("enter array elements: %d ", i+1);
    scanf("%d", &arr[i]);
  }

  printf("Reverse\n");
  Reverse(arr,n);
  printf("\n");

  if(isPalindrome(arr,0,n-1)){
    printf("Palindrome: Yes\n");
  }
  else{
    printf("Palindrome: No\n");
  }
  return 0;
}

void Reverse(int arr[], int n)
{
  if (n==0){
    return ;
  }
  printf("%d ",arr[n-1]);
  Reverse(arr, n-1);
}

int isPalindrome(int arr[], int start, int end)
{
  if(start >= end){
    return 1;
  }
  if(arr[start] != arr[end]){
    return 0;
  }
  return isPalindrome(arr,  start+1, end-1);
}
