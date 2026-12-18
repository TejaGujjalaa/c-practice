#include<stdio.h>
#include<string.h>
void strlwr(char *name);


int main(){
  char a[30];
  printf("enter a string in caps that you want to convert to lowercase \n");
  if(fgets(a, sizeof(a), stdin) == NULL){
    return 1;
  }
  strlwr(a);
  printf("%s", a);
  return 0;
}

void strlwr(char *name){
  int i=0;
  while(name[i] != 0){
    if(name[i] >= 'A' && name[i] <='Z'){
      name[i] = name[i]+32;
    }
    i++;
  }
  
}
