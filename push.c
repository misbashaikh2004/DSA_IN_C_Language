// #include <stdio.h>
// #define SIZE 5

// typedef struct Stack {
//     int data[SIZE];
//     int top;
// } Stack;

// int main() {
//     Stack s;
//     s.top = -1;   // stack start empty
//     int num;

//     // push 5 elements
//     for (int i = 0; i < SIZE; i++) {
//         printf("Enter a number to push: ");
//         scanf("%d", &num);

//         if (s.top == SIZE - 1) {
//             printf("Stack Overflow!\n");
//             break;
//         } else {
//             s.top++;
//             s.data[s.top] = num;
//         }
//     }

//     // display pushed elements
//     printf("\nElements in stack:\n");
//     for (int i = 0; i <= s.top; i++) {
//         printf("%d ", s.data[i]);
//     }

//     return 0;
// }



#include <stdio.h>

typedef struct Stack {
    int data[100];   // max limit (you can change)
    int top;
} Stack;

int main() {
    Stack s;
    s.top = -1;
    int n, num;

    printf("How many elements do you want to push? ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        if (s.top == 99) {   // stack full check
            printf("Stack Overflow!\n");
            break;
        }

        printf("Enter element %d: ", i + 1);
        scanf("%d", &num);

        s.top++;
        s.data[s.top] = num;
    }

    printf("\nElements in stack are:\n");
    for (int i = 0; i <= s.top; i++) {
        printf("%d ", s.data[i]);
    }

    return 0;
}
