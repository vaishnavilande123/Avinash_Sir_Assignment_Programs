#include <stdio.h>
int tree[100];
int n;

void displayTree(){
  printf("\nTree Elements\n");
  for(int i=0; i<n; i++){
    printf("%d ", tree[i]);
  }
  printf("\n");
}

//root-left-right
void preorder(int index){
  if(index >= n){
    return;
  }

  printf("%d ", tree[index]);
  preorder(index * 2 + 1);
  preorder(index * 2 + 2);
}

//left-right-root
void postorder(int index){
  if(index >= n){
    return;
  }

  postorder(index * 2 + 1);
  postorder(index * 2 + 2);
  printf("%d ", tree[index]);
}

//left-root-right
void inorder(int index){
  if(index >= n){
    return;
  }

  inorder(index * 2 + 1);
  printf("%d ", tree[index]);
  inorder(index * 2 + 2);
}

int main(){
  int choice;

  printf("Enter number of nodes: ");
  scanf("%d", &n);

  if(n<=0){
    printf("Invalid number of nodes");
    return 1;
  }

  printf("Enter tree elements: ");
  for(int i=0; i<n; i++){
    scanf("%d", &tree[i]);
  }

  while(1){
    printf("\n---------Binary Tree Using Array------------\n");
    printf("1. Display Tree:\n");
    printf("2. Preorder Traversal\n");
    printf("3. Inorder Traversal\n");
    printf("4. Postorder Traversal\n");
    printf("5. Exit\n");

    printf("Enter Your Choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
      case 1:
        displayTree();
        break;
      
      case 2:
        printf("\nPreorder Traversal: ");
        preorder(0);
        break; 
      
      case 3: 
        printf("\nInorder Traversal: ");
        inorder(0);
        break;

      case 4:
        printf("\nPostorder Traversal: ");
        postorder(0);
        break;
       
      case 5:
        printf("Exiting program");
        return 0;
     
      default:
        printf("Enter Valid Choice: ");
    }
  }

  return 0;
}
