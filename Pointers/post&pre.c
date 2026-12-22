#include<stdio.h>
int main(void){
  int a=5, *p = &a;

  printf("value of p = address of a =%p\n",p);
  printf("value of p = %p\n",++p);
  printf("value of p = %p\n",p++);
  printf("value of p = %p\n",p);
  printf("value of p = %p\n",--p);
  printf("value of p = %p\n",p--);
  printf("value of p = %p\n",p);
  


  return 0;
}
