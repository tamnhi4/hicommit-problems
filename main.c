#include <stdio.h>

int main() {
  long long n;
  int S;
  S=0;
  scanf("%lld",&n);
      while(n>0){
       n=n/10;
       S=S+n%10;
  }
  
  printf("%d",S);
  return 0;
}