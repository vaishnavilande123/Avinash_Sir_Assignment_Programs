#include<stdio.h>
#include<stdlib.h>
#include<windows.h>

void printArr(int num[], int size, int first, int second){

  for(int i = 0; i<size; i++){

    if(i == first || i == second){
      printf("\033[1;4;32m %d \033[0m", num[i]);
    }
    else{
      printf(" %d ", num[i]);
    }
    
  }
  printf("\n");
}

void bubbleSort(int num[], int size){
 
  for(int i = 0; i < size - 1; i++){
    for(int j = 0; j < size - 1 - i ; j++){

      system("cls");

      printf("=========Bubble Sort Visualizer==========\n\n");

      printf("Pass: %d\n\n", i+1);

      printf("Comapring : %d and %d\n\n", num[j], num[j+1]);

      printArr(num, size, j, j+1);

      Sleep(2000);

      if(num[j] > num[j+1]){
        
     
        int temp = num[j];
        num[j] = num[j+1];
        num[j+1] = temp;

        
        system("cls");
      
        printf("=========Bubble Sort Visualizer==========\n\n");

        printf("Pass: %d\n\n", i+1);

        printf("Swapped!\n\n");

        printArr(num, size, j, j+1);
    
        Sleep(2000);

      }
    }
  }

  system("cls");

  printf("========== SORTING COMPLETED ==========\n\n");

  printArr(num, size, -1, -1);
}


int main(){

  int num[8] = {12,16,8,4,0,50,2,1};
  int size = sizeof(num)/sizeof(int);

  bubbleSort(num, size);

  return 0;
}