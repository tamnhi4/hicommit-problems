#include <stdio.h>

int main() {
  int n,S;
  S=0;
  scanf("%d",&n);
  for(int i=0;i<=n;i++){
    n=n/10;
    S=S+i;
  }
  return 0;
}