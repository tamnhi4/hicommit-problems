#include <stdio.h>

int main() {
  int n,S;
  S=0;
  for(int i=0,i<=n;i=i+1){
    S=S+n;
    n=n+i;
  }
  printf("%d",S);
  return 0;
}