#include<stdio.h>
int main(){
  int a = 10;
  int *teja = &a;
  int **gujjala = &teja;
  int ***tej = &gujjala;

  *teja = 12;
  **gujjala = 24;
  ***tej = 36;

  printf("value of a = %d\n", a);
  printf("value of a = %d\n", *teja);
  printf("value of a = %d\n", **gujjala);
  printf("value of a = %d\n",***tej);

  printf("address of a = %p\t%p \n",teja,&a);
  printf("address of teja = %p\t%p\n",gujjala,&teja);

  return 0;
  
}
