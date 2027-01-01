#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],i,j,sum[3][3],sub[3][3],mul[3][3];
    printf("\n Enter First matrix elements:");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n Enter Second matrix elements:");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            sum[i][j]=a[i][j]+b[i][j];
            sub[i][j]=a[i][j]-b[i][j];
            mul[i][j] = 0;

        for(int k = 0; k < 3; k++)
        {
            mul[i][j] =  mul[i][j]+ a[i][k] * b[k][j];
        }

        }
    }
    printf("\n Addition of Matrix:");
    printf("\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("\t%d",sum[i][j]);
        }
        printf("\n");
    }
    printf("\n Subtraction of Matrix:");
    printf("\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("\t %d",sub[i][j]);
        }
        printf("\n");
    }
    printf("\n Multiplication of Matrix:");
    printf("\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("\t %d",mul[i][j]);
        }
        printf("\n");
    }
     return 0;
}