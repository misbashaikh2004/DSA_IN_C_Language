#include<stdio.h>
#include<stdlib.h>
 typedef struct Node{
    int data;
    struct Node *next;
}Node;
struct Node *top;
void push(int x){
    Node *newNode=(Node*)malloc(sizeof(Node));
    newNode->data=x;
    newNode->next=top;
    top=newNode;
}
void pop(){
    struct Node *t;
    if(top==NULL)
    printf("Stack is Underflow");
    else
    t=top;
    top=top->next;
    free(t);
    t=NULL;

}

void display(){
  Node *temp=top;
  printf("Stack Elements:");
  while(temp!=NULL)
  {
    printf("%d ",temp->data);
       temp=temp->next;
  }
}
void main(){
    push(10);
    push(20);
    push(15);
    pop(20);
    push(10);
    display();
    
}
