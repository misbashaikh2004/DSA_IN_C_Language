#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int vertex;
    struct Node*next;
}Node;

void append(Node **r,int vertex)
{
   Node *newNode=(Node*)malloc(sizeof(Node));
   newNode->next=NULL;
   newNode->vertex=vertex;
   if((*r) == NULL)
   (*r)=newNode;
else
{
    Node *temp=(*r);
    while(temp->next!=NULL)
    temp=temp->next;
    temp->next=newNode;
}
}

void display(Node *r){
    while(r!=NULL)
    {

        printf("%d",r->vertex);
        if(r->next!=NULL){
            printf("->");
        }
        r=r->next;
    }
}

void dfsTravel(Node *adjList[100], int vertex, int visited[100])
{
    visited[vertex] = 1;
    printf("%d ", vertex);
    Node *temp = adjList[vertex];
    while (temp != NULL)
    {
        if (visited[temp->vertex] == 0)
            dfsTravel(adjList, temp->vertex, visited);
        temp = temp->next;
    }
}

void dfs(Node *adjList[100], int n)
{
    int visited[100], i, top = -1;
    int stack[100], vertex = 0;
    Node *temp;

    for (i = 0; i < n; i++)
        visited[i] = 0;

    dfsTravel(adjList, 0, visited);
    
}


int main()
{
    Node *adjList[100];
    int fromVertex,toVertex;
    int n,i,j,ch;
    
     printf("Enter a No.of vertex:");
     scanf("%d",&n);

     for(i=0;i<n;i++)
     adjList[i]=NULL;

     while(1)
     {
        printf("Enter From vertex:");
        scanf("%d",&fromVertex);
        printf("Enter to vertex:");
        scanf("%d",&toVertex);
     

      append(&adjList[fromVertex],toVertex);
      append(&adjList[toVertex],fromVertex);

      printf("Wants to continue(1/0):");
        scanf("%d",&ch);
        if(ch==0)
        break;
}

printf("\n\nGraph is :\n\n");
for(i=0;i<n;i++)
{
    printf("Vertex %d:",i);
    display(adjList[i]);
    printf("\n");
}
     dfs(adjList,n);
    return 0;
}