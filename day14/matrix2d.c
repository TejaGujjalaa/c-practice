#include<stdio.h>
int main()
{
  int a[2][3]=
{
{1,2,3},
{4,5,6}
};
int  i=2,j=3,sum=0;
for(i=0;i<2;i++)
{
  for(j=0;j<3;j++)
    {
      printf("%d",a[i][j]);
      sum += a[i][j];
    }
  printf("\n");
}
printf("Sum = %d",sum);
return 0;
}


