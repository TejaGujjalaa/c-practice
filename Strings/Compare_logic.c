#include<stdio.h>
#include<string.h>

int main(){

  int i, flag=0;
  char s1[30];
  char s2[30];

  printf("enter s1 string : ");
  fgets(s1, sizeof(s1), stdin);
  printf("enter s2 string : ");
  fgets(s2, sizeof(s2), stdin);

  for(i=0;s1[i] != '\0' || s2[i] != '\0';i++){
    if(s1[i] != s2[i]){
      flag =1;
      break;
    }
  }
  if(flag==1)
    printf("not same");
  else
    printf("same");

  return 0;
}



/* 
#include<stdio.h>
#include<stdio.h>

int main(){

  char s1[30];
  char s2[30];

  printf("enter s1 string : ");
  fgets(s1, sizeof(s1), stdin);
  printf("enter s2 string : ");
  fgets(s2, sizeof(s2), stdin);

  if(strcmp(s1,s2) == 0){
    printf("same");
  }
  else{
    printf("not same");
  }

  return 0;

}
*/
