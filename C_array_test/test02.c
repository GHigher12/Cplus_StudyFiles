#include <stdio.h>
#include <stdlib.h>

int* GetArray() {
    //malloc不做任何初始化
    int* p = (int*)malloc(sizeof(int) * 5);
    //calloc做初始化0
    // int* p = (int*)calloc(5, sizeof(int));
    for(int i=0; i<5; i++)
    {
        p[i] = i;
    }
    return p;
}
int main() {
    int* arr = GetArray();
    int len = sizeof(arr) / sizeof(int);
    for(int i=0; i<5; i++)
    {
        printf("%d ", arr[i]);
    }
    //释放arr
    free(arr);
    arr = NULL;
    return 0;
}