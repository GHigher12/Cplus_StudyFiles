#include <stdio.h>

int main()
{
    printf("Hello World\n");
    int arr[] = {1, 2, 3, 4, 5};
    int len = sizeof(arr) / sizeof(int);
    printf("len = %d\n", len);
    printf("[");
    // for(int i=0; i<len; i++)
    // {
    //     printf("%d ", arr[i]);
    // }
    for(int i=0; i<len; i++)
    {
        printf("%d ", *(arr + i));
    }
    printf("]\n");
    return 0;
}