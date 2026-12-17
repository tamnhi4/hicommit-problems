#include <stdio.h>

int main() {
  int m,d,y;
  scanf("%d%d%d",&m,&d,&y);
  if(1<=m&&m<=12){
    printf("VALID");
  }
  else if(d>=1&&d<31){
    if(m==1||3||5||7||8||10||12){
      printf("VALID");
    }
  }
  else if(d>=1&&d<=30){
    if(m==4||6||9||11){
      printf("VALID");
    }
  }
  else if(d>=1&&d<=28){
    if(m==2){
      printf("VALID");
    }
  }
  else if(d>=1&&d<=29){
    if(m==2&&y%400==0||y%4==0&&y%100!=0){
      printf("VALID");
    }
  }
  else{
    printf("INVALID");
  }
  return 0;
}