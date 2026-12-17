#include <stdio.h>

int main() {
  int n,S;
  S=0;
  scanf("%d",&n);
  for(int i=0;i<=n;i=i+1){
    S=S+i;
  }
  printf("%d",S);
  return 0;
}