#include<stdio.h>
int main(){
  int a[5]={0,1,-1,10,14};
  int *p = &a[0];
  int *q = &a[0];
  /* p = p+q;         ----->                        you cant perform additon of two pointer variable */
  printf("value is = %d\n",*p);
  printf("Address of value is = %p\n",p);
  p = p+2;                                         /* instead you can perform additon of pointer with integer*/
  printf("after addition value is = %d\n",*p);
  printf("Address of value is = %p\n",p);
  *p = 8;                                          /* updated value to 8 in a[2] */ 
  printf("after updation value is = %d\n", *p);
  printf("Address of value is = %p\n",p);          /*same address but value has updated*/
  printf("value is = %d\t address = %p\n", a[2],&a[2]);
}
