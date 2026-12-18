#include<stdio.h>
#include<string.h>

void strrev(char *str);

int main(){
  char a[30]="Gujjala Teja";
  strrev(a);
  printf("%s",a);
  return 0;
}

void strrev(char *str){
  if(!str) return ;
  int i=0, j=strlen(str)-1;
  while(i<j){
    char temp = str[i];
    str[i] = str[j];
    str[j] = temp;
    i++,j--;
  }
}
