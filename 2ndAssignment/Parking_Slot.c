#include <stdio.h>
int parkCar(int row, int col, int parking[row][col]){

    for(int i = 0; i<row-1; i++){

        for(int j=0; j<col; j++){

            if(parking[i][j] == 0 && parking[i+1][j] == 0){
                parking[i][j] = 1;
                parking[i+1][j] = 1;

                printf("Car parked at rows %d and %d, column %d", i+1, i+2, j+1);

                return 1;
            }

        }
    }

   return 0;
}

int parkBike(int row, int col, int parking[row][col]) {

    // Search for a pair with one occupied and one empty slot
    for(int i = 0; i < row-1; i++) {
        for(int j = 0; j < col; j++) {

            if(parking[i][j] == 1 && parking[i+1][j] == 0) {
                parking[i+1][j] = 1;

                printf("Bike parked at row %d, column %d", i+2, j+1);
                return 1;
            }

            if(parking[i][j] == 0 && parking[i+1][j] == 1) {
                parking[i][j] = 1;

                printf("Bike parked at row %d, column %d", i+1, j+1);
                return 1;
            }
        }
    }

    // Search for two empty slots
    for(int i = 0; i < row-1; i++) {
        for(int j = 0; j < col; j++) {

            if(parking[i][j] == 0 && parking[i+1][j] == 0) {
                parking[i][j] = 1;

                printf("Bike parked at row %d, column %d", i+1, j+1);
                return 1;
            }
        }
    }

    return 0;
}


int main(){
  int parking[8][6] = {
    {0, 1, 0, 0, 1, 0},
    {0, 0, 1, 0, 0, 0},
    {-1,-1,-1,-1,-1,-1},
    {1, 0, 0, 1, 0, 0},
    {0, 0, 1, 0, 0, 1},
    {-1,-1,-1,-1,-1,-1},
    {0, 0, 0, 1, 1, 0},
    {0, 1, 0, 0, 1, 0}
  };

  int row = sizeof(parking) / sizeof(parking[0]);
  int col = sizeof(parking[0]) / sizeof(parking[0][0]);

  char ans;
  while(1){
    printf("\nDo you want to park a car or bike ?(c/b): ");

    scanf(" %c", &ans);

    if(ans == 'c'){
        int result = parkCar(row, col, parking);

        if(result) {
            printf("\nCar parked successfully!\n");
        }
        else {
            printf("\nNo space available\n");
        }
    }
    else if(ans == 'b'){
        int result = parkBike(row, col, parking);

        if(result) {
            printf("\nBike parked successfully!\n");
        }
        else {
            printf("\nNo space available\n");
        }
    }
    else{
      break;
    }
  }

}

