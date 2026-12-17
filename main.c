#include <stdio.h>

int main() {
  long long n;
  int S;
  S=0;
  scanf("%lld",&n);
  for(int i=0;i<=n;i++){
     if(n==0){
       S=1;
  }
    else{
       n=n/10;
       S=S+i;
  }
  }
  printf("%d",S);
  return 0;
}