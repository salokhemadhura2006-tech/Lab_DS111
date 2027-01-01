#include<stdio.h>
int main()
{
    int a[100],n,i,j,temp;
    printf("\n Enter number of elements:");
    scanf("%d",&n);
    printf("\n Enter array elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("\n Sorted Array:");
    for(i=0;i<n;i++)
    {
        printf("\t %d",a[i]);
    }
    return 0;
}

/*Output:
 Enter number of elements:5

 Enter array elements:25 15 10 20 30
 
 Pass 1:
  Sorted Array:   15      10      20      25      30
 Pass 2:
   Sorted Array:   10      15      20      25      30

 Pass 3:
   Sorted Array:   10      15      20      25      30

 Pass 4:
   Sorted Array:   10      15      20      25      30

 Pass 5:
 Sorted Array:   10      15      20      25      30 */