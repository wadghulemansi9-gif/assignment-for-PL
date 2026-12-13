#include <stdio.h>
int main() {
  int a,b,c;
printf("enter both number");
scanf("%d %d", &a, &b);
printf("before swapping: a=%d, b=%d \n" ,a
  ,b);
c=a;
a=b;
b=c;
printf("after swapping: a=%d, b=%d, a,b);
  return 0;
  }

//output 
before swapping: a=10, b=20
after swapping: a=20, b=10
