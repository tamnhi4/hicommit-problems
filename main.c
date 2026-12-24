#include <stdio.h>

int main() {
  int n;
  scanf("%d",&n);
  if(n<2){
    printf("NO");
    return 0;
  }
  int nguyenTo = 1;
  for(int i=2;i*i<=n;i++){
    if(n%1==0){
      nguyenTo = 0;
      break;
    }
  }
  if(nguyenTo==1){
    printf("YES");
  }
  else{
    printf("NO");
  }
  return 0;
}