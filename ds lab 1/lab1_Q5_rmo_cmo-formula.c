#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *a[10];
    for(int i=1;i<=10;i++)
    {
        a[i]=(int*)calloc(10,sizeof(int));
    }
    printf("Enter the matrix values:\n");
    for (int j = 1; j <=3; j++)
    {
        for (int k = 1; k <=3; k++)
        {
            scanf("%d", *(a + j) + k);
        }
    }
    printf("the matrix is:\n");
    for (int j = 1; j <=3; j++)
    {
        for (int k = 1; k <=3; k++)
        {
            printf("%d\t", *(*(a + j) + k));
        }
        printf("\n");
    }
         
    printf("the memory address:\n");
    for (int j = 1; j <=3; j++)
    {
        for (int k = 1; k <=3; k++)
        {
            printf("%d\t", (*(a + j) + k));
        }
        printf("\n");
    }
        
    printf("the physical address formula:\n");
    for (int j = 1; j <= 3; j++)
    {
        for (int k = 1; k <=3; k++)
        {
            printf("%d\t",(*(a+1)+1)+(((j*3)+k)*4));
        }
        printf("\n");
    }
    
}