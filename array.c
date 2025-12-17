#include<stdio.h>
#define MAX 10
void main()
{
    int i,n[MAX];
    printf("Enter %d array elements:",MAX);
    for(i=0;i<MAX;i++){
    scanf("%d",&n[i]);
    }
    for(i=0;i<MAX;i++){
    printf("%d ",n[i]);
    }
}