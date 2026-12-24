#include<stdio.h>
int main(){
  int a[] = {0,12,32,56,43,6,53};
  int *p = &a[0];
  int *q = &a[4];

  int d = p-q;
  printf("elements in between = %d\n", d);
  *q = 125;
  d = q-p;
  printf("elements in between = %d\n", d);
  *p = 300;
  q = q-3;
  printf("address = %p\t value = %d\n", q, *q);
  p = p+3;
  printf("address = %p\t value = %d\n", p, *p);
  d = p-q;
  printf("elements in between = %d\n", d);

  return 0;

}
  
  
