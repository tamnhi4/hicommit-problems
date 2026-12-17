#include <stdio.h>
#include<string.h>
int main() {

  float dtb;
  char loai[10];
  scanf("%f",&dtb);
  if (dtb>=9&&dtb<=10){
    strcpy(loai,"A");
  }
  else if(dtb>=8.0&&dtb<=8.9){
    strcpy(loai,"B+");
  }
  else if(dtb>=7.0&&dtb<=7.9){
    strcpy(loai,"B");
  }
  else if(dtb>=6.5&&dtb<=6.9){
    strcpy(loai,"C+");
  }
  else if(dtb>=5.5&&dtb<=6.4){
    strcpy(loai,"C");
  }
  else if(dtb>=5.0&&dtb<=5.4){
    strcpy(loai,"D+");
    ;
  }
  else if(dtb>=4.0&&dtb<=4.9){
    strcpy(loai,"D");
  }
  else{
    strcpy(loai,"F");
  }
  printf("%s",loai);
  return 0;
}