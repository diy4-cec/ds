#include<stdio.h>
int main()
{
 int a[10],n,i,sum=0;
 printf("Enter the limit: ");
 scanf("%d",&n);
 printf("Enter the elements: ");
 for(i=0;i<n;i++)
 {
  scanf("%d",&a[i]);
  }
 printf("Elements are: ");
 for(i=0;i<n;i++)
 {
  printf("%d ",a[i]);
  }
 for(i=0;i<n;i++)
 {
  sum=sum+a[i];
 }
 printf("\nSum=%d",sum);
 return 0;
}     
