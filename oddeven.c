#include<stdio.h>
int main()
{
 int a[10],i,n;
 printf("Enter the limit: ");
 scanf("%d",&n);
 printf("Enter the elements: ");
 for(i=0;i<n;i++)
 {
  scanf("%d",&a[i]);
  if(a[i]%2==0)
  {
   printf("Even numbers are: %d \n",a[i]);
   }
   else if(a[i]%2 != 0)
   {
    printf("Odd numbers are: %d \n",a[i]);
    }
   }
   return 0;
 }   
