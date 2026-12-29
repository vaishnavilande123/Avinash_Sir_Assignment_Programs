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
    printf("\nMemory allocation failed.");
    exit(0);
   }

   newNode->data = value;
   newNode->left = NULL;
   newNode->right = NULL;

   return newNode;
}

struct Node* insert(struct Node *root, int value){
  if(root == NULL){
    return createNode(value);
  }

  if(value < root->data){
    root->left = insert(root->left, value);
  }
  else if(value > root->data){
    root->right = insert(root->right, value);
  }

  return root;
}

struct Node* createTree(){
 struct Node *root = NULL;
 int n, value;

 printf("Enter how many nodes: ");
 scanf("%d", &n);

 for(int i=1; i<=n; i++){

  printf("\nEnter %d node value: ", i);
  scanf("%d", &value);
  root = insert(root, value);
 }

 return root;
}

void inorder(struct Node *root) {
    if(root == NULL) return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(struct Node *root) {
    if(root == NULL) return;

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct Node *root) {
    if(root == NULL) return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

struct Node* searchNode(struct Node *root, int value){
  if(root == NULL){
    return NULL;
  }

  printf("%d -> ", root->data);

  if(root->data == value){
    return root;
  }
  
  if(value < root->data){
    return searchNode(root->left, value);
  }
  else{
    return searchNode(root->right, value);
  } 
}

struct Node* getInorderSuccessor(struct Node *root){
   while(root->left != NULL){
    root = root->left;
   }
   return root;
}

struct Node* deleteNode(struct Node *root, int value, int *deleted){

  if(root == NULL){
    return NULL;
  }

  if(value < root->data){
    root->left = deleteNode(root->left, value, deleted);
  }
  else if(value > root->data){
    root->right = deleteNode(root->right, value, deleted);
  }
  else{

    *deleted = 1;
    //leaf node
    if(root->left == NULL && root->right == NULL){
      free(root);
      return NULL;
    }
    //only left child
    else if(root->right == NULL){
      struct Node *temp = root->left;
      free(root);
      return temp;
    }
    //only right child
    else if(root->left == NULL){
      struct Node *temp = root->right;
      free(root);
      return temp;
    }
    //two child
    else{
      struct Node *inorderSuccessor = getInorderSuccessor(root->right);
      root->data = inorderSuccessor->data;
      root->right = deleteNode(root->right, inorderSuccessor->data, deleted); 
    }
  }

  return root;
}

int findHeight(struct Node *root){

  if(root == NULL){
    return 0;
  }

  int leftHeight = findHeight(root->left);
  int rightHeight = findHeight(root->right);
  int max = leftHeight > rightHeight ? leftHeight : rightHeight;
  return 1 + max;

}

int countNode(struct Node *root){

  if(root==NULL){
    return 0;
  }

  return 1 + countNode(root->left) + countNode(root->right);
}

void inorderStoreNode(struct Node *root, int arr[], int *index){

   if(root==NULL){
    return;
   }
   
   inorderStoreNode(root->left, arr, index);
   arr[*index] = root->data;
   (*index)++;
   inorderStoreNode(root->right, arr, index);

}

struct Node* buildBalancedTree(int arr[], int start, int end){

   if(start > end){
    return NULL;
   }
  
   int mid = (start + end)/2;
   struct Node *newNode = createNode(arr[mid]);
   newNode->left = buildBalancedTree(arr, start, mid - 1);
   newNode->right = buildBalancedTree(arr, mid+1, end);

   return newNode;
}

void freeTree(struct Node *root){

  if(root==NULL){
    return;
  }

  freeTree(root->left);
  freeTree(root->right);
  free(root);
}

struct Node* balanceTree(struct Node *root){

   int count = countNode(root);

   if(count==0){
    return NULL;
   }

   int arr[count];
   int index = 0;
   
   inorderStoreNode(root, arr, &index);
   freeTree(root);

   return buildBalancedTree(arr, 0, count-1);
}

int main() {
    struct Node *root = createTree();
    int choice, value;

    while(1) {
        printf("\n\n========== BINARY SEARCH TREE ==========");
        printf("\n1. Inorder Traversal");
        printf("\n2. Preorder Traversal");
        printf("\n3. Postorder Traversal");
        printf("\n4. Insert Node");
        printf("\n5. Delete Node");
        printf("\n6. Search Node");
        printf("\n7. Calculate Height");
        printf("\n8. Balance BST");
        printf("\n9. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("\nInorder: ");
                inorder(root);
                break;

            case 2:
                printf("\nPreorder: ");
                preorder(root);
                break;

            case 3:
                printf("\nPostorder: ");
                postorder(root);
                break;

            case 4:
                printf("\nEnter value to insert: ");
                scanf("%d", &value);

                root = insert(root, value);

                printf("Node inserted successfully!");
                break;

            case 5: 
                int deleted = 0;          
                printf("\nEnter value to delete: ");
                scanf("%d", &value);

                root = deleteNode(root, value, &deleted);
                
                if(deleted == 1)
                  printf("Deletion operation completed.");
                else
                  printf("Element Not Found!");  
                break;


            case 6:
                printf("\nEnter value to search: ");
                scanf("%d", &value);

                printf("\nSearch Path: ");
                struct Node *result = searchNode(root, value);
                
                if(result == NULL){
                  printf("\nElement Not Found!");
                }
                else{
                  printf("Element found: %d", result->data);
                }
                break;

            case 7:
                int height = findHeight(root);
                printf("Height: %d", height);
                break;

            case 8:
                root = balanceTree(root);
                printf("\nBST balanced successfully!");
                break;

            case 9:
                printf("\nExiting program...");
                freeTree(root);
                return 0;

            default:
                printf("\nInvalid choice!");
        }
    }
}