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

//left-right-root
void postorder(struct Node *root){
  if(root==NULL){
   return;
  }

  postorder(root->left);
  postorder(root->right);
  printf("%d ", root->data);
}

//left-root-right
void inorder(struct Node *root){
  if(root==NULL){
    return;
  }
  
  inorder(root->left);
  printf("%d ",root->data);
  inorder(root->right);
}

int main(){
 struct Node *root = NULL;
 int choice;

 printf("Create Binary Tree: ");
 root = createTree();

 while(1){
  printf("\n---------Binary Tree Using Linked List-------------\n");
  printf("1. Preorder Traversal\n");
  printf("2. Postorder Traversal\n");
  printf("3. Inorder Traversal\n");
  printf("4. Exit\n");

  printf("Enter Your Choice:");
  scanf("%d", &choice);

  switch (choice)
  {
    case 1:
      printf("\nPreorder Traversal: ");
      preorder(root);
      break;

    case 2:
      printf("\nPostorder Traversal: ");
      postorder(root);
      break;
      
    case 3: 
      printf("\nInorder Traversal: ");
      inorder(root);
      break;
    
    case 4:
      printf("\nExiting program");
      return 0;

    default:
      printf("\nInvalid Choice");
  }
 }
}