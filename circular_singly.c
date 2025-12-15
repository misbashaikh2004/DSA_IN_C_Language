#include<stdio.h>
#include<stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next,*pre;
}Node;

void append(Node **r,int data)
{
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->data=data;
    if((*r)==NULL)
    {
        (*r)=newNode;
        newNode->next=(*r);
    }
else{
    newNode->next=(*r)->next;
    (*r)->next=newNode;
    (*r)=newNode;
}
}
void display(Node *head)
{
    if(head==NULL){
    printf("List Is Empty");
    return;
    }
     Node *temp=head->next;
    while(temp!=head)
{
    printf("\n%d",temp->data);
    temp=temp->next;
}                                   
   printf("\n%d",temp->data);
}                                   

void insertFirst(Node **r,int data)
{
    Node *newNode =(Node *)malloc(sizeof(Node));
    newNode->data=data;
    if((*r)==NULL)
    {
        (*r)=newNode;
        newNode->next=(*r);
    }
    else
    {
        Node *temp=(*r)->next;
        newNode->next=temp;
        (*r)->next=newNode;
    }

}

int count(Node *head){
   if(head==NULL)
   return 0;

  int cnt=1;
  Node *temp=head->next;
  while(temp!=head)
  {
    cnt++;
    temp=temp->next;
  }
   return cnt;
}

int search(Node *head,int data)
{
    int index=0;
    Node *temp=head->next;
    while(temp!=head)
    {
        index++;
        if(temp->data==data)
        return index;
    temp=temp->next;
    }
    return(temp->data==data)?index+1:0;
}

void deleteFirst(Node **r)
{
Node *del;
   if((*r)==NULL)
//    printf("Empty");
   return ;

   if((*r)==(*r)->next)
   {
    (*r)->next=NULL;
    (*r)=NULL;

   }
  del=(*r)->next;
  (*r)->next=del->next;
  del->next=NULL;
    free(del);
}

void deleteLast(Node **r)
{
  if (*r == NULL){
    printf("Empty");
        return; 
  }
    if ((*r)->next == *r){
        free(*r);
        *r = NULL;
        return;
    }
    Node *temp = (*r)->next; 
    while (temp->next != *r)
    {
        temp = temp->next;
    }
    temp->next = (*r)->next; 
    free(*r);                
    *r = temp;
}

  void insertByPosition(Node *head,int pos,int data){
        int i;
        Node *newNode=(Node *)malloc(sizeof(Node));
        newNode->data=data;
        Node *temp=head;

        for(i=1;i<pos-1;i++)
        {
        temp=temp->next;
        }
        newNode->next=temp->next;
        temp->next=newNode;
     }  

   void deleteByPosition(Node *head,int pos){
        Node *temp=head->next;
        int i;
        for(i=1;i<pos-1;i++)
        {
        temp=temp->next;
        }
        Node *del=temp->next;
        temp->next=del->next;
        free(del);
     }
      
     int deleteByValue(Node *head,int data){
       Node *del;
       Node  *temp=head->next;

        while(temp->next->data!=data)
        {
            if(temp->next==head)
            printf("Not found");
            return 0;
        temp=temp->next;
        }
        del=temp->next;
        temp->next=del->next;
        del->next=NULL;
        free(del);
        return 1;
    }
// -------------------------------
int main()
{
    Node *head=NULL;
    int data,pos;
    int ch,index,cnt;

    while(1)
    {
    printf("\n\n1.append\n2.display\n3.insertFirst\n4.count\n5.Search\n6.Delete First\n7.Delete Last\n8.Insert In Position\n9.Delete In Position\n10.Delete By Value\nEnter a Choice:");

    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
         printf("enter a Data:");
         scanf("%d",&data);
         append(&head,data);
        break;

         case 2:
        display(head);
        break;

         case 3:
         printf("Enter a Data:");
         scanf("%d",&data);
         insertFirst(&head,data);
         break;

        case 4:
         printf("\nCount is %d\n",count(head));
         break;
         
         case 5:
         printf("Enter a Data:");
         scanf("%d",&data);
         index=search(head,data);
         if(index==0)
         printf("NOT FOUND !!");

         else
         printf("FOUND !!");
         break;
                
         case 6:
         deleteFirst(&head);
         break;
         
         case 7:
         deleteLast(&head);
         break;

        case 8:
        printf("Enter a position:");
        scanf("%d",&pos);

       if(pos>0 && count(head)+1>=pos)
       {
        printf("Enter  a Data:");
        scanf("%d",&data);
        if(pos == 1)
        insertFirst(&head,data);

        else if(count(head)+1==pos)
         append(&head,data);

        else
        insertByPosition(head,pos,data);
       }
       else
       printf("INVALID POSITION!!");
       break;

        case 9:
       printf("Enter a position:");
       scanf("%d",&pos);
       if(pos>0 && count(head)>=pos)
       {
       
        if(pos == 1)
        deleteFirst(&head);

        else if(count(head)==pos)
         deleteLast(&head);

        else
        deleteByPosition(head,pos);
       }
       else
       printf("INVALID POSITION!!");
       break;

       case 10:
       printf("Enter a Data:");
       scanf("%d",&data);
       if(head == NULL)
       {
        printf("List Is Empty");
        continue;
       }

       if(head->data == data)
       deleteLast(&head);

      else if(head->next->data==data)
      deleteFirst(&head);
     
      else if(count(head)==1)
      printf("Not Found");
      else
      {
         if(deleteByValue(head,data)==0);
         printf("NOT FOUND");
      }
      
      break;


         default:
         printf("Invalid Choice");
         break;

    }

}
}





// gcc circular_singly.c
