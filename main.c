#include <stdio.h>

int main() {
  float w,h,BMI;
  char ketqua;
  scanf("%f%f",&w,&h);
  BMI=(w/(h/100))*(w/(h/100));
  if(BMI<18.5){
    ketqua=UNDERWEIGHT;
  }
  else if(BMI>=18.5&&BMI<25){
    ketqua=NORMAL;
  }
  else if(BMI>=25&&BMI<30){
    ketqua=OVERWEIGHT;
  }
  else{
    ketqua=OBESE;
  }
  printf("%s",ketqua);
  return 0;
}