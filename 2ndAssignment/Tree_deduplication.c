#include<stdio.h>
#include<stdlib.h>

struct Node{
  int data;
  struct Node *left;
  struct Node *right;
};

struct Node* createNode(int value){
  struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

  if(newNode == NULL){
    printf("Memory allocation failed!");
    exit(1);
  }
  newNode->data = value;
  newNode->left = NULL;
  newNode->right = NULL;

  return newNode;

}

struct Node* createTree(){
  int value;
  printf(" Enter data (-1 for no node): ");
  scanf("%d", &value);

  if(value==-1){
    return NULL;
  }

  struct Node* newNode = createNode(value);

  printf(" Enter left child of %d: ", newNode->data);
  newNode->left = createTree();

  printf(" Enter right child of %d: ", newNode->data);
  newNode->right = createTree();
  
  return newNode;
}

//root-left-right
void preorder(struct Node *root){
  if(root==NULL){
    return;
  }

  printf("%d ", root->data);
  preorder(root->left);
  preorder(root->right);
}

int countNode(struct Node *root){
  if(root==NULL){
    return 0;
  }
  return 1 + countNode(root->left) + countNode(root->right);
}

int isVisited(int value, int seen[], int size){

   for(int i=0; i<size; i++){
    if(seen[i] == value){
      return 1;
    }
   }

   return 0;
}

struct Node* deduplicate(struct Node *root, int seen[], int *size){

    if(root == NULL){
        return NULL;
    }

    int duplicate = isVisited(root->data, seen, *size);

    if(duplicate == 0){
        seen[*size] = root->data;
        (*size)++;
    }

    root->left = deduplicate(root->left, seen, size);
    root->right = deduplicate(root->right, seen, size);

    if(duplicate == 1){

        // Case 1: Leaf node
        if(root->left == NULL && root->right == NULL){
            free(root);
            return NULL;
        }

        // Case 2: Only right child
        else if(root->left == NULL){
            struct Node *temp = root->right;
            free(root);
            return temp;
        }

        // Case 3: Only left child
        else if(root->right == NULL){
            struct Node *temp = root->left;
            free(root);
            return temp;
        }

        // Case 4: Both children
        else{
            struct Node *newNode = root->left;
            struct Node *temp = root->left;

            while(temp->right != NULL){
                temp = temp->right;
            }

            temp->right = root->right;

            free(root);
            return newNode;
        }
    }

    return root;
}

int main(){
 struct Node *root = NULL;
 int choice;

 printf("Create Binary Tree: ");
 root = createTree();

 while(1){
  printf("\n----------------Binary Tree Using Linked List-------------\n");
  printf("1. Preorder Traversal\n");
  printf("2. Remove Duplicates\n");
  printf("3. Exit\n");

  printf("Enter Your Choice:");
  scanf("%d", &choice);

  switch (choice)
  {
    case 1:
      printf("\nPreorder Traversal: ");
      preorder(root);
      break;
    
    case 2:{
      int count = countNode(root);
      int seen[count];
      int size = 0;
      root = deduplicate(root, seen, &size);
      printf("Duplicates Removed");
    }  
      break;    

    case 3:
      printf("\nExiting program");
      return 0;   
  
    default:
      printf("\nInvalid Choice");
  }
 }
}