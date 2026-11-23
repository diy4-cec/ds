#include<stdio.h>
int main()
{
 int a[15],i,n,key,found=0;
 printf("Enter the limit : ");
 scanf("%d",&n);
 printf("Enter the elements : ");
 for(i=0;i<n;i++)
 {
  scanf("%d",&a[i]);
  }
 printf("Enter the elements to be searched : ");
 scanf("%d",&key);
 for(i=0;i<n;i++)
 {
  if(a[i]==key)
  {
   printf("Elements found at position %d",i+1);
   found=1;
   break;
  }
 }
 if(found==0)
 {
 printf("Element is not found");
 }
 return 0;
}    
