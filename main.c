#include <stdio.h>

int main() {
  int n,demDuong=0,demAm=0,bangKhong=0;
  scanf("%d",&n);
  for(int i=0;i<=n;i++){
    if(n>0){
      demDuong=demDuong+i;
    }
    else if(n<0){
      demAm=demAm+i;
    }
    else{
      bangKhong=bangKhong+i;
    }
     printf("%d%d%d",demDuong,demAm,bangKhong);
  }
  printf("\n");
  return 0;
}