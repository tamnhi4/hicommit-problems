#include <stdio.h>
int max2(int a, int b);
int max3(int a, int b, int c);
int main() {
  int a,b,c;
  int m,mx;
  scanf("%d%d%d",&a,&b,&c);
  m=max2(a,b);
  mx=max3(a,b,c);
  printf("%d %d",m,mx);
  return 0;
}
int max2(int a, int b){
  int max;
  if(a>b){
    max = a;
  }
  else{
    max=b;
  }
  return max;
}
int max3(int a, int b, int c){
  int m;
  m=max2(a,b);
    if(c>m){
    return c;
  }
  else{
    return m;
  }
}