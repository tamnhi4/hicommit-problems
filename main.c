#include <stdio.h>
int digitSum(int n);
int main() {
  int a, b;
  int s;
  scanf("%d%d",&a,&b);
  s= digitSum(n);
  printf("%d %d",a,b);
  return 0;
}
int digitSum(int n){
  int a,b;
  int s=0;
  while(n>0){
    a=n%10;
    s=s+a;
    a=n/10;
  }
  while(n>0){
    b=n%10;
    s=s+b;
    b=n/10;
  }
  return s;
}