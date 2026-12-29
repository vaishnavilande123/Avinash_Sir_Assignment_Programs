#include<stdio.h>
#include<stdlib.h>
#include<windows.h>
void printArr(int num[], int size, int min, int j, int sorted){

  for(int i = 0; i<size; i++){
 
    if (i <= sorted)
      printf("\033[1;32m %d \033[0m", num[i]);
    else if (i == min)
      printf("\033[1;4;33m %d \033[0m", num[i]);
    else if (i == j)
      printf("\033[1;31m %d \033[0m", num[i]);
    else
      printf(" %d ", num[i]);
  }

  printf("\n");
}

void selectionSort(int num[], int size){
  for(int i = 0; i < size - 1; i++){

    int min = i;

    for(int j = i + 1; j < size; j++){

      system("cls");

      printf("=========Selection Sort Visualizer==========\n\n");

      printf("Pass: %d\n\n", i+1);

      printf("Comparing : %d and %d\n\n", num[min], num[j]);

      printArr(num, size, min, j, i-1);

      Sleep(2000);

      if(num[j] < num[min]){
          min = j;

          system("cls");

          printf("=========Selection Sort Visualizer==========\n\n");

          printf("Pass: %d\n\n", i+1);

          printf("New Found Mininmum : %d\n\n", num[min]);

          printArr(num, size, min, j, i-1);

          Sleep(2000);
      }
    }

    int temp = num[i];
    num[i] = num[min];
    num[min] = temp;

    system("cls");

    printf("=========Selection Sort Visualizer==========\n\n");

    printf("Pass: %d\n\n", i+1);
    printf("Pass %d Completed\n", i + 1);
    printf("Swapped: %d and %d\n\n", temp, num[i]);

    printArr(num, size, -1, -1, i);

    Sleep(2000);
  }

  system("cls");
    printf("========= SORTING COMPLETED =========\n\n");

    printArr(num, size, -1, -1, size - 1);

}//func close


int main(){
  int num[8] = {64, 25, 12, 22, 11, 90, 34, 5};
  int size = sizeof(num)/sizeof(int);

  selectionSort(num, size);
  return 0;
}