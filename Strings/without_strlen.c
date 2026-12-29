#include<stdio.h>
int stringLength(char str[]);
int main(){
  int i, length = 0;
  char str[100];
  printf("enter a string : ");
  fgets(str,  sizeof(str), stdin);
  int length1 = stringLength(str);
  printf("%d",length1);
  return 0;
}

int stringLength(char str[]){
  int i = 0;

while(str[i] != '\0'){
    i++;
}

return i;
}
