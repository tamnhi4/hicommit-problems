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
      while(n!=0){
       n=n/10;
       S++;
  }
  }
  printf("%d",S);
  return 0;
}