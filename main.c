#include <stdio.h>

int main() {
  int n,m;
  int demDuong=0,demAm=0,bangKhong=0;
  scanf("%d",&n);
  for(int i=0;i<=n;i++){
    scanf("%d",&m);
    if(m>0){
      demDuong++;
    }
    else if(m<0){
      demAm++;
    }
    else{
      bangKhong++;
    }
  }
       printf("%d%d%d",demDuong,demAm,bangKhong);
  printf("\n");
  return 0;
}