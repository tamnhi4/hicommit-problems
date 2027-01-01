#include <stdio.h>
int increase(int x,int k);
int main() {
  int x;
  int k;
  int inc;
  scanf("%d",&x);
  scanf("%d",&k);
   inc=increase(x,k);
  printf("%d %d",x,inc);
  return 0;
}
int increase(int x, int k){
  int inc;
  inc= x + k;
  return inc;
}