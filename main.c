#include <stdio.h>
#include "linked_list.h"
#include "stack.h"
#include "queue.h"

int main() {
    int choice, value;

    while (1) {
        printf("\n--- DSA Playground ---\n");
        printf("1. Linked List\n");
        printf("2. Stack\n");
        printf("3. Queue\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {

            // LINKED LIST
            case 1:
                while (1) {
                    printf("\n--- Linked List ---\n");
                    printf("1. Insert\n");
                    printf("2. Delete\n");
                    printf("3. Display\n");
                    printf("4. Back\n");
                    printf("Enter choice: ");
                    scanf("%d", &choice);

                    if (choice == 4) break;

                    switch (choice) {
                        case 1:
                            printf("Enter value: ");
                            scanf("%d", &value);
                            insert(value);
                            break;

                        case 2:
                            printf("Enter value: ");
                            scanf("%d", &value);
                            deleteNode(value);
                            break;

                        case 3:
                            display();
                            break;

                        default:
                            printf("Invalid choice\n");
                    }
                }
                break;

            // STACK
            case 2:
                while (1) {
                    printf("\n--- Stack ---\n");
                    printf("1. Push\n");
                    printf("2. Pop\n");
                    printf("3. Display\n");
                    printf("4. Back\n");
                    printf("Enter choice: ");
                    scanf("%d", &choice);

                    if (choice == 4) break;

                    switch (choice) {
                        case 1:
                            printf("Enter value: ");
                            scanf("%d", &value);
                            push(value);
                            break;

                        case 2:
                            pop();
                            break;

                        case 3:
                            displayStack();
                            break;

                        default:
                            printf("Invalid choice\n");
                    }
                }
                break;

            // QUEUE
            case 3:
                while (1) {
                    printf("\n--- Queue ---\n");
                    printf("1. Enqueue\n");
                    printf("2. Dequeue\n");
                    printf("3. Display\n");
                    printf("4. Back\n");
                    printf("Enter choice: ");
                    scanf("%d", &choice);

                    if (choice == 4) break;

                    switch (choice) {
                        case 1:
                            printf("Enter value: ");
                            scanf("%d", &value);
                            enqueue(value);
                            break;

                        case 2:
                            dequeue();
                            break;

                        case 3:
                            displayQueue();
                            break;

                        default:
                            printf("Invalid choice\n");
                    }
                }
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}