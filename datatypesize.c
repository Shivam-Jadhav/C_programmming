#include<stdio.h>
int main()
{
  char cValue = 'm';
  int iValue = 11;
  float fValue = 90.90;
  double dValue = 67.987;

  printf("size of char:%lu\n",sizeof(cValue));
  printf("size of int:%lu\n",sizeof(iValue));
  printf("size of float:%lu\n",sizeof(fValue));
  printf("size of double:%lu\n",sizeof(dValue));
  return 0;
}