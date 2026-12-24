#include <stdio.h>

int main() {
  int n,demDuong=0,demAm=0,bangKhong=0;
  scanf("%d",&n);
  for(int i=0;i<=n;i++){
    if(n>0){
      demDuong=demDuong+1;
    }
    else if(n<0){
      demAm=demAm+1;
    }
    else{
      bangKhong=bangKhong+1;
    }
  }
  printf("%d%d%d",demDuong,demAm,bangKhong);
  return 0;
}