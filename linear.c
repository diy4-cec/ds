#include<stdio.h>
int main()
{
 int a[15],i,n,key,found=0;
 printf("\nEnter the limit: ");
 scanf("%d",&n);
 printf("\nEnter the elements: ");
 for(i=0;i<n;i++)
 {
  scanf("%d",&a[i]);
 }
  printf("\nEnter the element to search: ");
  scanf("%d",&key);
  for(i=0;i<n;i++)
  {
   if(a[i]==key)
   {
    printf("\nElement found at position %d\n",i+1);
    found=1;
    break;
   }
  } 
   if(found==0)
   {
    printf("\nElement not found\n");
   }
   return 0;
  }   
