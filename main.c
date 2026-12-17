#include <stdio.h>

int main() {
  long long n;
  int dem;
  scanf("%lld",&n);
  dem=0;
  if(n==0){
   dem=1;
 }
  else{
    while(n>0){
      n=n/10;
      dem++;
    }
  }
  printf("%d",dem);
  return 0;
}