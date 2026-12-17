#include <stdio.h>

int main() {
  int n,P;
  P=1;
  scanf("%d",&n);
  for(int i=1;i<=n;i=i+1){
    P=P*i;
  }
  printf("%d",P);
  return 0;
}