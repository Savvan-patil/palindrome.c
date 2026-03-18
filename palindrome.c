#include <stdio.h>
int main()
{
    int arr[100], rev[100], n, i, flag = 1;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        rev[i] = arr[n-i-1];
    }
    printf("Reversed array:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",rev[i]);
    }
}

 