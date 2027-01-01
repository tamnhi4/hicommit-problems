#include <stdio.h>
int max2(int a, int b);
int max3(int a, int b, int c);
int main() {
  int a,b,c;
  int max,maxmax;
  scanf("%d%d%d",&a,&b,&c);
  max=max2(a,b);
  maxmax=max3(a,b,c);
  printf("%d %d",max,maxmax);
  return 0;
}
int max2(int a, int b){
  int max;
  if(a>b){
    max=a;
  }
  else{
    max=b;
  }
  return max;
}
int max3(int a, int b, int c){
  int maxmax;
  int max2;
  while(a=max2||b=max2){
    if(c>max2);
    maxmax=c;
  }
  else{
    maxmax=max2;
  }
  return maxmax;
}