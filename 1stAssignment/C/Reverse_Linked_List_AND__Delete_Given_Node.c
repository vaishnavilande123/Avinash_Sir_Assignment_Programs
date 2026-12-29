//create linked list and reverse it, and delete node at given position

#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

//create Node
struct Node* createNode(int data){
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

//insert at end 
void insertAtEnd(struct Node **head, int data){
    struct Node *newNode = createNode(data);
    
    if(*head == NULL){
        *head = newNode;
        return;
    }
    
    struct Node *temp = *head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    
    temp->next = newNode;
}

//print a list
void printList(struct Node **head){
    struct Node *temp = *head;
    
    while(temp != NULL){
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


//reverse list
void reverseList(struct Node **head){
    struct Node *back = NULL;
    struct Node *front = NULL;
    struct Node *curr = *head;
    
    while(curr != NULL){
        front = curr->next;
        curr->next = back;
        back = curr;
        curr = front;
    }
    *head = back;
}

//delete node at a postion
void deleteNode(struct Node **head, int position){
    
    if(*head==NULL || position < 1){
        printf("Incorrect position\n");
        return;
    }
    
    struct Node *temp = *head;
    struct Node *prev = NULL;
    
    if(position == 1){
        *head = temp->next;
        free(temp);
        return;
    }
    
    for(int i = 1; i < position; i++){
        
        if(temp == NULL){
            printf("Incorrect Position\n");
            return;
        }
          prev = temp;
          temp = temp->next;  
    }
    
    if(temp == NULL){
        printf("Incorrect Position\n");
        return;
    }
    
    
    prev->next = temp->next;
    free(temp);
}

int main()
{
    struct Node *head = NULL;
    insertAtEnd(&head, 5);
    insertAtEnd(&head, 10);
    insertAtEnd(&head, 15);
    insertAtEnd(&head, 20);
    
    printf("Original Linked List: ");
    printList(&head);
    
    printf("Reversed Linked List: ");
    reverseList(&head);
    printList(&head);
    
    printf("After Deleting a Node: ");
    deleteNode(&head, 3);
    printList(&head);

    return 0;
}