#include<stdio.h>
int main()
{
    int n;
    printf("Enter the length of array:");
    scanf("%d",&n);
    int a[n],m,flag=0;
    printf("Enter the array:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("the array:");
    for(int i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    int max=0,sum=0,avg;
    for(int i=0;i<n;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
        sum+=a[i];
    }
    avg=sum/n;
    int min=max;
    for(int i=0;i<n;i++)
    {
        if(a[i]<min)
        {
            min=a[i];
        }
    }
    printf("\nThe maximum element is %d\n",max);
    printf("The minimum element is %d\n",min);
    printf("The average of array is %d",avg);
    printf("\nEnter element for search:");
    scanf("%d",&m);
    for(int i=0;i<n;i++)
    {
        if(m==a[i])
        {
            flag=1;
        }
    }
    if(flag==1)
    {
            printf("element %d is present in the array",m);
    }
    else{
            printf("element %d is not present in the array",m);
        }

}
