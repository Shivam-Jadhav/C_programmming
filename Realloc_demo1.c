#include<stdio.h>
#include<stdlib.h>

int main()
{
      int *Arr = NULL;



    //Step 1 Allocate memory
    Arr = (int *)malloc( 5 * sizeof(int));



    //Step 2: use the memory
      Arr = (int *)realloc(Arr,10*sizeof(int));

    //Step 3: Free the Memory
    free(Arr);

  return 0;
}