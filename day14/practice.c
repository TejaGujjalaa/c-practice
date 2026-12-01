#include<stdio.h>
int main()
{
  int a[3][3],i,j,diag_sum =0;

  printf("enter elemennts for 3*3 matrix: \n");
  for(i=0;i<3;i++){
    for(j=0;j<3;j++){
      if(scanf("%d", &a[i][j]) != 1){
        printf("invalid input. \n");
        return 1;
      }
    }
  }
  printf("\nMatrix:\n");
  for(i=0;i<3;i++){
    for(j=0;j<3;j++){
      printf("%d\t", a[i][j]);
      if(i==j){
        diag_sum += a[i][j];
      }
    }
    printf("\n");
  }

  printf("\nMain Daigonal Sum = %d\n",diag_sum);

  printf("\nTranspose:\n");
  for(i=0;i<3;i++){
    for(j=0;j<3;j++){
      printf("%d\t", a[j][i]);
    }
    printf("\n");
  }

  return 0;
    
}
