#include<stdio.h>
#include<stdlib.h>

int main()
{
      int *Arr = NULL;



    //Step 1 Allocate memory
    Arr = (int *)malloc( 5 * sizeof(int)); //20



    //Step 2: use the memory
      Arr = (int *)realloc(Arr,3*sizeof(int)); //decreasing the memory 12

    //Step 3: Free the Memory
    free(Arr);

  return 0;
}