#include<stdio.h>
//program to print fibonacci series(Task 3)

int main()
{
    int n,ch=0,s1,s2,s3,i;
    printf("\n---Welcome to Find_Fibo---\n");
    do
    {
        printf("\nEnter the number of terms : ");
        scanf("%d",&n);
        if(n<0)
        {
            printf("Number of terms can't be negative.");
        }
        else if (n==0)
        {
            printf("No terms.");
        }
        else
        {
            printf("The fibonacci Series - \n");
            if(n==1)
            printf("0 ");
            else if(n==2)
            printf("0 1 ");
            else
            {
                printf("0 1 ");
                s1=0;
                s2=1;
                for(i=0;i<n-2;i++)
                {
                    s3=s1+s2;
                    printf("%d ",s3);
                    s1=s2;
                    s2=s3;
                }
            }
        }
        printf("\nEnter 0 to continue : ");
        scanf("%d",&ch);
    } while (ch==0);
    return 0;   
}