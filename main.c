#include <stdio.h>

int main() {

  int k(k>=0),tong tien dien;
  scanf("%d",&k)
  if(k<=50){
    tong tien dien=k*1678;
  }
  if else(k>50&&k<=100){
    tong tien dien=k*1734;
  }
  if else(k>100&&k<=200){
    tong tien dien=k*2014;
  }
  if else(k>200&&k<=300){
    tong tien dien=k*2536;
  }
  if else(k>300&&k<=400){
    tong tien dien=k*2834;
  }
  else{
    tong tien dien=2927LL*(k-400);
  }
  printf("%lld",tong tien dien);
  return 0;
}