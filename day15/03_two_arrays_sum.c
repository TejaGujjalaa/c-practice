#include<stdio.h>
int main(void)
{
  int a[3],b[3],c[3],i;

  printf("enter first array elements: \n");
  for(i=0;i<3;i++)
    {
      scanf("%d", &a[i]);
    }
  printf("enter second array elements:\n ");
  for(i=0;i<3;i++)
    {
      scanf("%d", &b[i]);
    }

  

  for(i=0;i<3;i++)
    {
      c[i] = a[i]+b[i];
      printf("sum of arrays at index %d : %d\n ",i, c[i]);
    }
  return 0;
}
