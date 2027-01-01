#include <stdio.h>
int subtract(int a,int b);
int main() {
  int a, b;
  int S;
   scanf("%d",&a);
  scanf("%d",&b);
  S= subtract(a,b);
  printf("%d",S);
  return 0;
}
int subtract(int a, int b){
  int S;
    S= a-b;
  return S;
}