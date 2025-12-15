#include<stdio.h>
#include<stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
     struct Node *pre;
}Node;

void append(Node **r,int data){
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->data=data;

    if((*r)==NULL)
    {
    (*r)=newNode;
    newNode->next=newNode->pre=(*r);
}
    else{
        Node *temp=(*r)->pre;
        newNode->next=(*r);
        newNode->pre=temp;
        temp->next=newNode;
        (*r)->pre=newNode;
    }
}
    void insertFirst(Node **r,int data){
        Node *newNode=(Node *)malloc(sizeof(Node));
        newNode->data=data;

       
        if((*r)==NULL)
        {
            (*r)=newNode;
            newNode->pre=newNode->next=(*r);
        }
        else{
          (*r)->pre->next=newNode;
          newNode->pre=(*r)->pre;
          newNode->next=(*r);
          (*r)->pre=newNode;
          (*r)=newNode;

        }

    }
    
   void display(Node *head){
    Node *temp=head;
    if(head==NULL)
    return ;

   while(temp->next!=head)
   {
    printf("\n%d",temp->data);
    temp=temp->next;
  }
       
     printf("\n%d",temp->data);
    
   }

   void deleteFirst(Node **r){
    Node *del;
    if((*r)==NULL)             //empty node
    return ;

   else if((*r)->next==(*r))    //only 1 Node
   {
    (*r)->next=(*r)->pre=NULL;
    (*r)=NULL;
   }
   else{
    (*r)->pre->next=(*r)->next;
    del=(*r);
    (*r)=(*r)->next;
    (*r)->pre=del->pre;
    del->pre=del->next=NULL;
    free(del);
   }
   }

     void deleteLast(Node **r){
        Node *del;
        if((*r)==NULL)
        return;
    else if((*r)->next==(*r))
    {
        (*r)->next=(*r)->pre=NULL;
        (*r)=NULL;
    }
    else{
        del=(*r)->pre;
        (*r)->pre=del->pre;
        del->pre->next=(*r);
        del->next=del->pre=NULL;
    }
     }

  
      void insertByPosition(Node *head,int pos,int data){
       int i;
        Node *newNode=(Node *)malloc(sizeof(struct Node));
        newNode->data=data;
        Node *temp=head;

        for(i=2;i<pos;i++)
        temp=temp->next;
        

        newNode->next=temp->next;
         temp->next->pre=newNode;
        newNode->pre = temp; 
        temp->next=newNode;
    
      }

    int count(Node *head){
       int cnt=0;
       Node *temp=head;
       while(temp->next!=head){
        cnt++;
        temp=temp->next;
       }
       return cnt+1;
    }

     void deleteByPosition(Node *head,int pos){
        Node *temp=head;
        Node *del;
        int i;
        for(i=2;i<pos;i++)
        temp=temp->next;

       del=temp->next;
       temp->next=del->next;
       del->next->pre=temp;
       del->next=del->pre=NULL;
        
        free(del);
     }

        Node *search(Node *head,int data){
         Node *temp=head;
         if(temp->data==data)//First Node 
         return temp;
        if(temp->pre->data==data)//Last Node
        return temp->pre;

        while(temp->next!=head)//2 to 2nd Last Node
        {
          if(temp->data==data)
          return temp;
        temp=temp->next;
        }
        return NULL;
        }

     int deleteByValue(Node **r,int data){
        Node *temp=search((*r),data);
        Node *del;

        if(temp == NULL)
            return 0;
      
        if(temp==(*r))
        deleteFirst(r);

        else if(temp==(*r)->pre)
        deleteLast(r);

        else
        {
            del=temp;
            temp=temp->pre;
            temp->next=del->next;
            del->next->pre=temp;
            del->next=del->pre=NULL; 
        free(del);
        }
     }

    
int main(){
     Node *head=NULL;
    int data,result,pos;
    int ch,pre;
    Node *temp;

    while(1){
       printf("\n\n1.Append\n2.Insert First\n3.Display\n4.Delete First\n5.Delete Last\n6.Count\n7.Insert By Position\n8.Delete By Position\n9.Search\n10.Delete By Value\nEnter Your Choice:");
       scanf("%d",&ch);
       switch(ch){


        case 1:
        printf("Enter a Data:");
        scanf("%d",&data);
        append(&head,data);
        break;

        case 2:
        printf("Enter a Data:");
        scanf("%d",&data);
        insertFirst(&head,data);
        break;

        case 3:
        if(head==NULL){
            printf("Empty");
            continue;
        }
        display(head);
        break;
        
        case 4:
        deleteFirst(&head);
        break;

        case 5:
        deleteLast(&head);
        break;
       
        case 6:
        if(head==NULL){
          printf("Empty");
          continue;
        }
       printf("Count is %d",count(head));
       break;

        case 7:
              printf("Enter a position:");
              scanf("%d",&pos);

             if(pos>=1 && pos<=count(head)+1)
             {
              printf("Enter  a Data:");
              scanf("%d",&data);

             if(pos == 1)
             insertFirst(&head,data);

             else if(pos==count(head)+1)
             append(&head,data);

             else 
             insertByPosition(head,pos,data);
            }
            else
           printf("INVALID POSITION!!");
            break;
           
                case 8:
              if(head==NULL)
              {
                printf("empty");
                continue;
              }

              printf("Enter a position:");
              scanf("%d",&pos);

                if(pos == 1)
                deleteFirst(&head);

               else if(pos==count(head))
                deleteLast(&head);

               else if(pos >1 && pos <count(head))
                deleteByPosition(head,pos);
        
              else
              printf("INVALID POSITION !!");
               break;

            
        case 9:
           printf("enter a data:");
        scanf("%d",&data);
        temp=search(head,data);
        if(temp==NULL)
        printf("NOT FOUND !!");
        else
       printf("FOUND !!");
       break;

        case 10:
        if(head==NULL){
          printf("List is empty!!");
          continue;
        }

        printf("Enter a data:");
        scanf("%d",&data);
        if(deleteByValue(&head,data)==0)
        printf("NOT FOUND !!");
      break;


        default:
        printf("INVALID CHOICE !!");
        break;
       }
    }
}