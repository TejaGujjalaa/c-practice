#include<stdio.h>
#define ROW 3
#define COL 4

int main(void){
  int teja1[ROW][COL],teja2[COL][ROW],i,j;
  printf("enter array elements: \n");
  for(i=0;i<ROW;i++){
    for(j=0;j<COL;j++){
      scanf("%d",&teja1[i][j]);
    }
  }
  for(i=0;i<ROW;i++){
    for(j=0;j<COL;j++){
      teja2[j][i] = teja1[i][j];
    }
  }
    
  for(i=0;i<COL;i++){
    for(j=0;j<ROW;j++){
      printf("%d\t",teja2[i][j]);
    }
    printf("\n");
  }
  return 0;
  
}
