#include<stdio.h>
#include<stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
}Node;

void append(Node **r,int data){
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->data=data;
    newNode->next=NULL;

    if((*r) ==NULL)
    (*r)=newNode;

    else
    {
        Node*temp=(*r);
        while(temp->next !=NULL)
        temp=temp->next;
       temp->next=newNode;
     }

 }
void display(Node *head)
{
    // if(head==NULL)
    // {
    //    printf("\nLinked List Is Empty");
    // }
    
    while(head != NULL)
    {
        printf("%d\n",head->data);
        head=head->next;
    }
}
void insertFirst(Node **r,int data)
{
    Node *newNode =(Node *)malloc(sizeof(Node));
    newNode->data=data;

    newNode->next=(*r);
    (*r)=newNode;
}
int count(Node *head){
    int cnt=0;
    while(head != NULL)
    {
        head=head->next;
        cnt++;
    }
    return cnt;
}

void insertBetween(Node *head,int pos,int data)
{
    int i;
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->data=data;
    Node *temp=head;

    for(i=2;i<pos;i++)
    temp=temp->next;
    newNode->next=temp->next;
    temp->next=newNode;
}

 void deletefirst(Node**r){
    Node *del =(*r);
    (*r)=(*r)->next;
    del->next=NULL;
    free(del);
}

 void deletelast(Node **r){
    if((*r)->next==NULL)
    (*r)=NULL;
else
{
    Node *temp=(*r);
    while(temp->next->next != NULL)
    temp=temp->next;
temp->next=NULL;
}
 }

 void deleteInbetween(Node *head,int pos){
    int i;
    Node *del;
    Node *temp=head;
    for(i=2;i<pos;i++)
    temp=temp->next;  
    del=temp->next;
    temp->next=del->next;
    del->next=NULL;
    free(del);

 }
  int getposition(Node *head, int data){
    int cnt=0;
    while(head)
    {
        cnt++;
        if(head->data==data)
        return cnt;
       head=head->next;
    
    }
    if(head==NULL)
    return -1;
    return cnt;
  }

int main()
{
    Node *head=NULL;
    int data,pos;
    int ch;

    while(1)
    {
    printf("\n\n1.append\n2.display\n3.insertFirst\n4.count\n5.Insert Inbetween\n6.delete first\n7.Delete last\n8.Delete in between\n9.value of position\n10.Exit\nEnter a Choice");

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
        printf("enter a Data:");
         scanf("%d",&data);
         insertFirst(&head,data);
         break;
         
         case 4:
         printf("\nCount is %d\n",count(head));
         break;

         case 5:
         printf("enter pos:");
         scanf("%d",&pos);

         printf("enter data:");
         scanf("%d",&data);

         if(pos == 1)
         insertFirst(&head,data);
         else if(pos == count(head)+1)
         append(&head,data);

        else if(pos > 1 && pos <= count(head))
        insertBetween(head,pos,data);

        else
        printf("INVALID");
        break;
        
        case 6:
        if(head==NULL)
        printf("\nEmpty");

        else
        deletefirst(&head);
         break;

         case 7:
         deletelast(&head);
         break;
         
         case 8:
         printf("enter position:");
         scanf("%d",&pos);
         if(pos==1)
         deletefirst(&head);

        else if(pos == count(head))
        deletelast(&head);

        else if(pos >1 && pos < count(head))
        deleteInbetween(head,pos);
         else
         printf("invalid");
         break;
          
         case 9:
         printf("enter a Data:");
         scanf("%d",&data);
         pos=getposition(head,data);
         if(pos==1)
         deletefirst(&head);

         else if(pos == count(head))
        deletelast(&head);
         
        else if(pos >1 && pos < count(head))
        deleteInbetween(head,pos);
    
        else
        printf("value not found");
       break;

         case 10:return 0;
                  break;
        
         default:
         printf("Invalid Choice");
         break;

    }

}
}





