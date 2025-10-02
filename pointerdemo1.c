#include<stdio.h>

int main()
{
  int iValue = 11;
  char cValue = 'm';

  int *iptr = &iValue;
  char *cptr = &cValue;

  printf("size of iPtr:%lu\n",sizeof(iptr));
  printf("size of cPtr:%lu\n",sizeof(cptr));



  return 0;
}