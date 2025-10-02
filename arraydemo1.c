// Array size demo in C
#include<stdio.h>

int main()
{
  int arr[4]={10,20,30,40};
  int brr[]={10,20,30,40};
  int crr[6]={10,20,30};

  printf("Size of arr is %lu",sizeof(arr)); //16
   printf("Size of arr is %lu",sizeof(brr)); //20
    printf("Size of arr is %lu",sizeof(crr)); //24

  return 0;
}