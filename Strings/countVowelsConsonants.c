#include<stdio.h>
#include<string.h>

void countVowelsConsonants(char str[]);

int main(){
  int vowels =0,consonants =  0;
  char str[200];
  printf("enter your sentence: ");
  fgets(str, sizeof(str), stdin);

  countVowelsConsonants(str);
  return 0;
}
  void countVowelsConsonants(char str[]){
    int i=0,vowels=0,consonants=0;
    while(str[i] != '\0'){
      if(str[i] == '\n'){
        break;
      }
      if((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')){
        if(strchr("aeiouAEIOU",str[i])!=NULL){
          vowels++;
        }
        else{
          consonants++;
        }
      }
      i++;
  }
  printf("Vowels = %d\n",vowels);
  printf("Consonants = %d\n",consonants);
}
