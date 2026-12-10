#include <stdio.h>

int main() {

  int k,tong_tien_dien;
  scanf("%d",&k);
  if(k<=50){
    tong_tien_dien=k*1678;
  }
  else if(k>50&&k<=100){
    tong_tien_dien=k*1734;
  }
  else if(k>100&&k<=200){
    tong_tien_dien=k*2014;
  }
  else if(k>200&&k<=300){
    tong_tien_dien=k*2536;
  }
  else if(k>300&&k<=400){
    tong_tien_dien=k*2834;
  }
  else{
    tong_tien_dien=2927LL*(k-400);
  }
  printf("%lld",tong tien dien);
  return 0;
}