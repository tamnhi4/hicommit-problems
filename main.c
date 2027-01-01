#include <stdio.h>
int increase(int x,int k);
int main() {
  int x;
  int k;
  int inc;
  inc=increase(x,k);
  scanf("%d",&x);
  scanf("%d",&k);
  printf("%d",x);
  printf("%d",inc);
  return 0;
}
int increase(int x, int k){
  int inc;
  inc=x+k;
  return inc;
}