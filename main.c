#include <stdio.h>

int main() {
  double w,h,BMI;
  char *ketqua;
  scanf("%lf%lf",&w,&h);
  BMI=w/((h/100)*(h/100));
  if(BMI<18.5){
    ketqua="UNDERWEIGHT";
  }
  else if(BMI>=18.5&&BMI<24.99){
    ketqua="NORMAL";
  }
  else if(BMI>=24.99&&BMI<30){
    ketqua="OVERWEIGHT";
  }
  else{
    ketqua="OBESE";
  }
  printf("%s",ketqua);
  return 0;
}