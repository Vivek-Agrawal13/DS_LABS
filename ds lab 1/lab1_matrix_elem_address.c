#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *a[10];
    for(int i=0;i<10;i++)
    {
        a[i]=(int*)calloc(10,sizeof(int));
    }
    printf("Enter the matrix values:\n");
    for (int j = 0; j < 3; j++)
    {
        for (int k = 0; k < 3; k++)
        {
            scanf("%d", *(a + j) + k);
        }
    }
    printf("the matrix is:\n");
    for (int j = 0; j < 3; j++)
    {
        for (int k = 0; k < 3; k++)
        {
            printf("%d\t", *(*(a + j) + k));
        }
        printf("\n");
    }
     printf("The memory address are:\n");
    for (int j = 0; j < 3; j++)
    {
        for (int k = 0; k < 3; k++)
        {
            printf("%d\t", *(a + j) + k);
        }
        printf("\n");
    }
}