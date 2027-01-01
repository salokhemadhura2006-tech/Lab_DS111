#include<stdio.h>
int main()
{
    int a[100],n,i,key,flag=0;
    printf("\n Enter number of  array elements:");
    scanf("%d",&n);
    printf("\nEnter array elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\nEnter element to be search:");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            flag=1;
            printf("\n Search successful..!");
            printf("\n Element %d present at  %d",key,i);
            break;
        }
            
    }
    if(flag==0)
    printf("\n Search unsuccessful");
    return 0;
}
/*Output:

Enter number of  array elements:5

Enter array elements:45 67 89 99 22 

Enter element to be search:89

Search successful..!
Element 89 present at  2 */