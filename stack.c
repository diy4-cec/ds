#include<stdio.h>
#define MAX 10
int stack[MAX];
int top=-1;

void push(int item)
{
 if(top==MAX-1)
 {
  printf("Stack Overflow");
  return;
 }
  stack[++top]=item;
  printf("\n%d pushed to stack",item);
 }
 
 void pop()
 {
  if(top==-1)
  {
   printf("Stack Underflow");
   return; 
  }
   printf("\n%d popped out of stack",stack[top--]);
 } 
 
 void peek()
 {
  if(top==-1)
  {
  printf("Stack is emplty!");
  return;
  }
  printf("\n%d is the top element",stack[top]);  
 }
 
 
 void display()
 {
  if(top==-1)
  {
  printf("Stack is empty!");
  return;
  }
  printf("The elements are: "); 
  for(int i=top;i>=0;i--)
  {
  printf("%d ",stack[i]);
  }
 }
 
 
 
 int main()
 {
  int choice,value;
  while(1)
   {
    printf("\n---Stack Operation---");
    printf("\n1.Push");
    printf("\n2.Pop");
    printf("\n3.Peek");
    printf("\n4.Display");
    printf("\n5.Exit");
    printf("\nEnter your choice: ");
    scanf("%d",&choice);
    switch(choice)
    {
     case 1:
      printf("\nEnter the element to be pushed: ");
      scanf("%d",&value);
      push(value);
      break;
      
     case 2:
      pop();
      break;
      
     case 3:
      peek();
      break;
      
     case 4:
      display();
      break;
      
     case 5:
      return 0;
      
     default:
      printf("Invalid choice!");   
    }
   }
  }      
