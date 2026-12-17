#include <stdio.h>

int main() {

  float dtb;
  char loai[10];
  scanf("%f",&dtb);
  if (dtb>=9&&dtb<=10){
    printf(loai="A");
  }
  else if(dtb>=8.0&&dtb<=8.9){
    printf(loai="B+");
  }
  else if(dtb>=7.0&&dtb<=7.9){
    printf(loai="B");
  }
  else if(dtb>=6.5&&dtb<=6.9){
    printf(loai="C+");
  }
  else if(dtb>=5.5&&dtb<=6.4){
    printf(loai="C");
  }
  else if(dtb>=5.0&&dtb<=5.4){
    printf(loai="D+");
  }
  else if(dtb>=4.0&&dtb<=4.9){
    printf(loai="D");
  }
  else{
    printf(loai="F");
  }
  printf("%s",loai);
  return 0;
}