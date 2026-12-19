#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    ptr = (int *)malloc(sizeof(int));

    if(ptr == NULL)
    {
        printf("Memory allocation failed");
        return 0;
    }

    *ptr = 100;

    printf("Value = %d\n", *ptr);

    free(ptr);

    printf("Memory is freed");

    ptr = NULL;

    printf("\nPointer is set to NULL");

    return 0;
}
