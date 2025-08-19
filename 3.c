#include <stdio.h>
int main(){
  int num =0 , first =0 , last=0,sum=0;
    printf("Enter the number:");
    scanf("%d",&num);

    last = num %10;

    while (num>10)
    {
      num = num/10;
    }
    first = num;

    sum=first + last;

    printf("The Sum of first digit:%d & The Sum of Last digit:%d :%d",first,last,sum);
    
    return 0;

}