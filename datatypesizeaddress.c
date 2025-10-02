#include<stdio.h>

int main()
{
  char cValue='s';
  int iValue=11;
  float fValue=97.77f;
  double dValue=98.9876;

printf("size of character is : %lu\n",sizeof(cValue));
printf("size of Interger is : %lu\n",sizeof(iValue));
printf("size of Float is : %lu\n",sizeof(fValue));
printf("size of Double is : %lu\n",sizeof(dValue));


printf("Address of cValue is: %lu\n",&cValue);
printf("Address of iValue is: %lu\n",&iValue);
printf("Address of fValue is: %lu\n",&fValue);
printf("Address of dValue is: %lu\n",&dValue);
  return 0;
}