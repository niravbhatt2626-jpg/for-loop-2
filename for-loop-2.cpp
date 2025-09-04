#include<stdio.h>
int main()
{
    int n,i;
    printf("Enter the value of n:");
    scanf("%d",&n);
    printf("Even numbers from 1 to%d are:\n");
    for(i=2;i<=n;i+=2){ //incrementing by 2 for even numbers
        printf("%d",i);

    }
    return 0;
    }

