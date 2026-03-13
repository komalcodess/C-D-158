#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter the size of the array: ");
    scanf("%d",&n);

    int *p;
    p=(int*)calloc(n,sizeof(int));
    if(p==NULL)
        printf("Memory allocation failed");

    else
    {
    printf("Memory allocated successfully.\n");
    printf("Enter the elements: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",(p+i));
    }


    printf("The elements are: ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",*(p+i));
    }

    int m;
    printf("\nEnter new size: ");
    scanf("%d",&m);


    int *temp;
    temp=(int*)realloc(p,(n+m)*sizeof(int));
    if(temp==NULL)
    {
        printf("Memory reallocation failed");

    }

    p=temp;
    printf("Enter %d new numbers: ",m-n);
    for(int i=n;i<m;i++)
    {
        scanf("%d",(p+i));
    }
    printf("\n The new elements are: ");
    for(int i=0;i<m;i++)
    {
        printf("%d ",*(p+i));
    }
    int sum = 0;
    for(int i = 0; i < m; i++)
        sum += *(p+i);
    printf("\nThe sum of all elements: %d\n", sum);
}
    free(p);

}
