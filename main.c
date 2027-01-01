#include <stdio.h>
int digitSum(int n);
int main() {
  int a, b,n;
  int s1,s2;
  scanf("%d%d",&a,&b);
  s1= digitSum(n);
  s2= digitSum(n);
  printf("%d %d",s1,s2);
  return 0;
}
int digitSum(int n){
  int d;
  int sum=0;
  while(n>0){
    d=n%10;
    sum=sum+d;
    d=n/10;
  }
  return sum;
}