#include<stdio.h>
#include<stdlib.h>

int main()
{
    int length = 0;
    int *Arr = NULL;

    printf("Enter the Number of elements:\n");
    scanf("%d",&length);

    //Step 1 Allocate memory
    Arr = (int *)malloc(length * sizeof(int));
    if(Arr == NULL)
    {
      printf("Unable to allocate memory\n");
    }
    else
    {
      printf("Memory gets sucessfully Allocated\n");
    }

    //Step 2: use the memory

    //Step 3: Free the Memory
    free(Arr);

  return 0;
}