#define ROW 3
#define COL 4
#include<stdio.h>
int main(void){
  int i,j,m1[ROW][COL],m2[ROW][COL],m3[ROW][COL];
  printf("enter matrix m1 (%dx%d) elements:\n",ROW,COL);
  for(i=0;i<ROW;i++){
    for(j=0;j<COL;j++){
      scanf("%d",&m1[i][j]);
    }
  }
  printf("enter matrix m2 (%dx%d) elements:\n",ROW,COL);
  for(i=0;i<ROW;i++){
    for(j=0;j<COL;j++){
      scanf("%d",&m2[i][j]);
    }
  }
  for(i=0;i<ROW;i++){
    for(j=0;j<COL;j++){
      m3[i][j]=m1[i][j]+m2[i][j];
    }
  }
  printf("Resultant matrix: \n");
  for(i=0;i<ROW;i++){
    for(j=0;j<COL;j++){
      printf("%5d",m3[i][j]);
    }
    printf("\n");
  }
  return 0;
}
