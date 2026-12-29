#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int printHello(){
  int count = 1;
  return count;
}

int printNNumbers(int n){
   int count = 0;
   for(int i = 1; i <=  n; i++){
    count++;
   }
   return count;
}


int printRectangle(int n){
  int count = 0;

  for(int i = 1; i <= n; i++){
    for(int j = 1; j <= n; j++){
        count++;
    }
  }

  return count;
}

int generateAll3Digits(int n){
  int count = 0;

  for(int i=0; i<n; i++){
    for(int j=0; j<n; j++){
      for(int k=0; k<n; k++){
        count++;
      }
    }
  }

  return count;
}


int main(){

    int choice, n=100;
    int count;

    while(1){
        printf("\n\n========== TIME COMPLEXITY CALCULATOR ==========\n");

        printf("\n1. Print Hello");
        printf("\n2. Print N Numbers");
        printf("\n3. Print Rectangle");
        printf("\n4. Generate All 3-Digit Combinations");
        printf("\n5. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice){

            case 1:
                count = printHello();
                break;

            case 2:
                count = printNNumbers(n);
                break;

            case 3:
                count = printRectangle(n);
                break;

            case 4:
                count = generateAll3Digits(n);
                break;

            case 5:
                printf("Exiting...");
                return 0;

            default:
                printf("Invalid choice!");
        }

        printf("Input n: %d", n);
        printf("\nTotal Operations: %d\n", count);
        
        printf("\nEstimated Time Complexity: ");
        if(count == 1){
          printf("Constanst - O(1)");
        }
        else if(n == count){
          printf("Linear - O(n)");
        }
        else if(n * n == count){
          printf("Quadratic - O(n^2)");
        }
        else if(n*n*n == count){
          printf("Cubic - O(n^3)");
        }
        else{
          printf("Cannot Find");
        }
    }
    
    return 0;
}
