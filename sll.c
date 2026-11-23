#include<stdio.h>
#include<stdlib.h>
struct node
{
 int data;
 struct node*link;
};
struct node*head=NULL;

void insertFirst()
{
 struct node*newnode;
 newnode=(struct node*)malloc(sizeof(struct node));
 if(newnode==NULL)
 {
  printf("\nNo space available\n");
  return;
 }
 newnode->link=NULL;
 printf("\nEnter the value to insert to front: \n");
 scanf("%d",&newnode->data);
 if(head==NULL)
 {
  head=newnode;
 }  
 else
 {
  newnode->link=head;
  head=newnode;
  }
 printf("\nElement inserted: %d\n",newnode->data);
}

void insertLast()
{
 struct node*temp=head,*newnode;
 newnode=(struct node*)malloc(sizeof(struct node));
 if(newnode==NULL)
 {
  printf("\nNo space available\n");
  return;
 }
 newnode->link=NULL;
 printf("\nEnter the element to insert last: \n");
 scanf("%d",&newnode->data);
 if(head==NULL)
 {
  head=newnode;
 }
 else
 {
  while(temp->link!=NULL)
  {
   temp=temp->link;
  }
  temp->link=newnode;
 }
 printf("Element inserted : %d",newnode->data);
}

void insertLocation()
{
 int key;
 struct node*temp=head,*newnode;
 newnode=(struct node*)malloc(sizeof(struct node));
 if(newnode==NULL)       
 {
  printf("\nNo space available\n");
  return;
 }
 newnode->link=NULL;
 if(head==NULL)
 {
  printf("\nList is empty\n");
  return;
 }
 printf("\nEnter the key were after you want to add element");
 scanf("%d",&key);
 while(temp!=NULL && temp->data!=key)
 {
  temp=temp->link;
 }
 if(temp==NULL)
 {
  printf("\nValue does not exist\n");
  return;
 }
 printf("\nEnter the element to insert: \n");
 scanf("%d",&newnode->data);
 newnode->link=temp->link;
 temp->link=newnode;
 printf("Value inserted successfully %d",newnode->data);
}

void deleteFirst()
{
 struct node*temp=head;
 if(head==NULL)
 {
  printf("\nList is empty\n");
  return;
 }
 head=temp->link;
 printf("\nValue deleted: %d\n",temp->data);
 free(temp);
}

void deleteLast()
{
 struct node*temp=head,*prev=NULL;
 if(head==NULL)
 {
  printf("\nList is empty\n");
  return;
 }
 if(temp->link==NULL)
 {
  printf("\nValue %d deleted\n",temp->data);
  head=NULL;
  free(temp);
  return;
 }
 while(temp->link!=NULL)
 {
  prev=temp;
  temp=temp->link;
 }
 printf("\nValue %d deleted\n",temp->data);
 prev->link=NULL;
 free(temp);
}

void deleteLocation()
{
 int key;
 struct node*temp=head,*prev=NULL;
 if(head==NULL)
 {
  printf("\nList is empty\n");
  return;
 }
 printf("\nEnter the key that you want to delete\n");
 scanf("%d",&key);
 if(temp->data==key)
 {
  head=temp->link;
  printf("\nValue %d is deleted\n",temp->data);
  free(temp);
  return;
 }
 while(temp!=NULL && temp->data!=key)
 {
  prev=temp;
  temp=temp->link;
 }
 if(temp==NULL)            
 {
  printf("\nValue does not exist\n");
  return;
 }
 prev->link=temp->link;
 printf("Value %d is deleted",temp->data);
 free(temp);
}

void search()
{
 struct node*temp=head;
 int pos=0,found=0,val;
 if(head==NULL)
 {
  printf("\nList is empty\n");
  return;
 }
 printf("\nEnter the value to search: ");
 scanf("%d",&val);
 while(temp!=NULL)
 {
  if(temp->data==val)
  {
   printf("%d found at location %d\n",temp->data,pos+1);
   found=1;
  }
  pos++;
  temp=temp->link;
 }
 if(!found)
 {
  printf("Value %d not exist",val);
 }
}      

void display()
{
 struct node *temp=head;
 if(temp==NULL)
 {
  printf("\nList Empty");
  return;
  }
  printf("\nElement in the list: \n");
  while(temp!=NULL)
  {
   printf("%d->",temp->data);
   temp=temp->link;
   }
 }
  
 
 void main()
 {
  int choice;
  printf("\nSINGLY LINKED LIST\n");
  do{
  printf("\n1.Insert First\n2.Insert Last\n3.Insert Location\n4.Delete First\n5.Delete Last\n6.Delete Location\n7.Search\n8.Display\n9.Exit");
  printf("\nEnter choice: \n");
  scanf("%d",&choice);
  switch(choice)
  {
   case 1:
    insertFirst();
    break;
   case 2:
    insertLast();
    break;
   case 3:
    insertLocation();
    break;
   case 4:
    deleteFirst();
    break;
   case 5:
    deleteLast();
    break;
   case 6:
    deleteLocation();
    break;
   case 7:
    search();
    break;
   case 8:
    display();
    break;
   case 9: 
    printf("\nExit\n");
    exit(0);
   default:
    printf("\nInvalid coice\n");
   }
  }while(choice!=9);
 } 
