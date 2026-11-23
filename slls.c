#include<stdio.h>
#include<stdlib.h>

struct node{
 int data;
 struct node* next;
 };
 
 struct node* top=NULL;
 
 void push()
 {
  struct node *newnode;
  newnode=(struct node*)malloc(sizeof(struct node));
  if(newnode==NULL)
  {
   printf("\nNo space available");
   return;
  }
  newnode->next=NULL;
  printf("\nEnter the element to insert: ");
  scanf("%d",&newnode->data);
  if(top==NULL)
  {
   top=newnode;
   }
  else
  {
   newnode->next=top;
   top=newnode;
   }
  printf("%d inserted successfully",newnode->data);
 }
 
 void pop()
 {
  struct node* temp=top;
  if(top==NULL)
  {
   printf("\nStack Undeflow");
   return;
  } 
   printf("%d deleted successfully",temp->data);
   top=temp->next;
   free(temp);
  } 
  
  void peek()
  {
  struct node* temp=top;
  if(top==NULL)
  {
   printf("\nStack Undeflow");
   return;
  } 
  printf("\n%d is the top element",temp->data);
  }
  
  void display()
  {
   struct node*temp=top;
   if(top==NULL)
  {
   printf("\nStack Undeflow");
   return;
  } 
  printf("\nElements are: ");
  while(temp!=NULL)
  {
   printf("%d ",temp->data);
   temp=temp->next;
  } 
 }
 
 void search()
 {
  struct node*temp=top;
  int key,found=0;
   if(top==NULL)
  {
   printf("\nStack Undeflow");
   return;
  } 
   printf("\nEnter the element to search: ");
   scanf("%d",&key);
   while(temp!=NULL)
   {
    if(temp->data==key)
    {
     printf("\nElement is found");
     found=1;
    } 
    temp=temp->next;
   }
   if(found==0)
   {
    printf("\nElement not found");
    return;
   }
  }
  
  
int main()
{
 int choice;
 do{
    printf("\n--STACK--");
    printf("\n1.Push\n2.Pop\n3.Peek\n4.Display\n5.Search\n6.Exit");
    printf("\nEnter your choice: ");
    scanf("%d",&choice);
    switch(choice)
    {
     case 1:
      push();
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
      search();
      break;
     case 6:
      printf("\nExiting\n");
      break;
     default:
      printf("\nInvalid choice");
      break;
     }
   }while(choice!=6);
}         
