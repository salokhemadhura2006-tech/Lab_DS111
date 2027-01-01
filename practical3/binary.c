#include<stdio.h>
int main()
{
    int a[100],i,n,key,mid,flag=0;
    printf("\n Enter number of elemnts:");
    scanf("%d",&n);
    printf("\n Enter array elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\n Enter element to be search:");
    scanf("%d",&key);
    int low=0;
    int high=n-1;
    while (low<=high)
    {
        mid=(low+high)/2;
        if(a[mid]==key)
        {
            flag=1;
            printf("\n Search Successful..!");
            printf("\n %d Element Found At %d",key,mid+1);
            break;
        }
        else if(a[mid]<key)
        {
            low=mid+1;
        }
        else
        {
            high=mid-1;
        }
    }
    if (flag==0)
    {
        printf("\n Element Not Found.");
    }
    return 0;
}
/*Output:
Enter number of elemnts:5

 Enter array elements:20 30 58 79 89

 Enter element to be search:58

 Search Successful..!

Enter number of elemnts:5

 Enter array elements:20 50 67 89 99

 Enter element to be search:100

 Element Not Found.*/