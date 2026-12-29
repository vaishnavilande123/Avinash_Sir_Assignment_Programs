
    if(*head == NULL){
        *head = newNode;
        return;
    }
    
    struct Node *temp = *head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    
    temp->next = newNode;