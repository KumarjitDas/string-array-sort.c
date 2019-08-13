#include <stdio.h>

#define ARRAY_SIZE 5

void
StringArraySort(char **array, int length)
{
    for (int j = 1; j < length; ++j)
    {
        char *key = array[j];
        int   i   = j - 1;
        while (i > -1 && array[i][0] > key[0])
        {
            array[i + 1] = array[i];
            --i;
        }
        array[i + 1] = key;
    }
}

void
StringArrayPrint(char **array, int length)
{
    for (int i = 0; i < length; ++i)
    {
        printf("%s", array[i]);
        if (i < (length - 1)) { printf(", "); }
    }
    printf("\n");
}

int
main()
{
    char  storage[ARRAY_SIZE][512]; /* this is a single contiguous block of characters in memory */
    char *array[ARRAY_SIZE];
    int   length = sizeof(array) / sizeof(*array);

    printf("Enter strings:\n");
    for (int i = 0; i < length; ++i)
    {
        array[i] = storage[i];
        printf("%d: ", i + 1);
        scanf("%s", array[i]);
    }

    StringArraySort((char **)array, length);
    StringArrayPrint((char **)array, length);

    return 0;
}
