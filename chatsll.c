#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

int getPosition(Node *head, int value) {
    int pos = 1;
    while (head != NULL) {
        if (head->data == value)
            return pos;
        head = head->next;
        pos++;
    }
    return -1; // not found
}

void display(Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    Node *head = NULL;
    Node *temp, *last;
    int n, i, data, value;

    printf("How many nodes you want to create? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &data);
        Node *newNode = (Node*)malloc(sizeof(Node));
        newNode->data = data;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            last = newNode;
        } else {
            last->next = newNode;
            last = newNode;
        }
    }

    printf("Current List: ");
    display(head);

    printf("Enter value to find position: ");
    scanf("%d", &value);

    int pos = getPosition(head, value);
    if (pos == -1)
        printf("Value %d not found in the list.\n", value);
    else
        printf("Value %d found at position %d.\n", value, pos);

    return 0;
}
