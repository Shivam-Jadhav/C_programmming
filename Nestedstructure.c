// Nested structure in C
#include<stdio.h>

struct demo
{
  int i;
  float f;
};

struct hello
{
  int no;
  float marks;
  struct demo dobj; // Nested Structure
};

int main()
{
  printf("size of hello structure is: %lu\n",sizeof(struct hello)); // 16

  return 0;
}