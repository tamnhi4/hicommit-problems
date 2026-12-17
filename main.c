#include <stdio.h>

int main() {
  int m,d,y,day;
  scanf("%d%d%d%d",&m,&d,&y,&day);
  if(m==1||m==3||m==5||m==7||m==8||m==10||m==12){
    day=31;
  }
  else if(m==4||m==6||m==9||m==11){
    day=30;
  }
  else if(m==2){
    if(y%400==0||(y%4==0&&y%100!=0)){
      day=29;
    }
    else{
      day=28;
    }
  }
  if(m>=1&&m<=12&&d>=1&&d<=day){
    printf("VALID");
  }
  else{
    printf("INVALID");
  }
  return 0;
}