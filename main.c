#include <stdio.h>

int main() {

  int k,tong_tien_dien;
  scanf("%d",&k);
  if(k>=0&&k<=50){
    tong_tien_dien=k*1678;
  }
  else if(k>50&&k<=100){
    tong_tien_dien=50*1678 + (k-50)*1734;
  }
  else if(k>100&&k<=200){
    tong_tien_dien=50*1678 + 50*1734 + (k-100)*2014;
  }
  else if(k>200&&k<=300){
    tong_tien_dien=50*1678 + 50*1734 + 100*2014 + (k-200)*2536;
  }
  else if(k>300&&k<=400){
    tong_tien_dien=50*1678 + 50*1734 + 100*2014 + 100*2536 + (k-300)*2834;
  }
  else{
    tong_tien_dien=50*1678 + 50*1734 + 100*2014 + 100*2536 + 100*2834 + (k-400)*2927;
  }
  printf("%lld",tong_tien_dien);
  return 0;
}