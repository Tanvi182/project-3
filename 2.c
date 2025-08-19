#include <stdio.h>
int main(){
  int d, number=0;
  printf("Enter any number:");
    scanf("%d",&d);
    while (d!=0)
    {
      d=d/10;
      number++;
    }
    printf(" Digit is given number:%d",number);
    
}