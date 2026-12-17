#include <stdio.h>

int main() {
  int n,dem;
  scanf("%d",&n);
  dem=0;
  if(n=0){
   dem=1;
 }

  while(n>0){
      n=n/10;
    dem++;
    }
  printf("%d",dem);
  return 0;
}