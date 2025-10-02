#include<stdio.h>

int main()
{
  int arr[4]={10,20,30,40};

  int brr[3];
  brr[1]=10;
  brr[2]=20;
  brr[0]=30;

  printf("%d\n ",arr[1]);
  printf("%d\n ",arr[0]);

  printf("%d\n ",brr[1]);
  printf("%d\n ",brr[0]);
  return 0;
}