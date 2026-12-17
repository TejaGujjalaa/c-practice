#include<stdio.h>
#include<string.h>

int main(){
  char name[30];
  int count=0;
  printf("enter your name: \n");
  if(fgets(name, sizeof(name), stdin) == NULL)
    return 1;
  count = strlen(name);
  puts(name);
  printf("The length of your name is %d", count);

  return 0;
}
