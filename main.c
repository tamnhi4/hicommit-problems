#include <stdio.h>

int main() {
  long long n;
  int S;
  S=0;
  scanf("%lld",&n);
  if(n==0){
  S=1;
  }
  else{
  for(int i=0;i<=n;i++){
    n=n/10;
    S=S+i;
  }
  }
  printf("%d",S);
  return 0;
}