#include<stdio.h>
#define R1 3
#define C1 4
#define R2 C1
#define C2 2

int main(void){

  int i,j,k;
  int matrix1[R1][C1],matrix2[R2][C2],matrix3[R1][C2];
  printf("enter (%dx%d) matrix1 elements: \n", R1,C1);
  for(i=0;i<R1;i++){
    for(j=0;j<C1;j++){
      scanf("%d", &matrix1[i][j]);
    }
  }
  printf("enter (%dx%d) matrix2 elements: \n", R2,C2);
  for(i=0;i<R2;i++){
    for(j=0;j<C2;j++){
      scanf("%d", &matrix2[i][j]);
    }
  }
  for(i=0;i<R1;i++){
    for(j=0;j<C2;j++){
      matrix3[i][j]=0;
      for(k=0;k<C1;k++){
        matrix3[i][j] += matrix1[i][k] * matrix2[k][j];
      }
    }
  }
  printf("RESULTANT MATRIX: \n");
  for(i=0;i<R1;i++){
    for(j=0;j<C2;j++){
      printf("%d\t",matrix3[i][j]);
    }
    printf("\n");
  }
  return 0;
  
  
}
