#include <stdio.h>

int main()
{
    int n = 5;
    int arr[n][n];
    
    for(int i = 0; i < n; i++){
        
        //spaces
        for(int j = 0; j < n-1-i; j++){
            printf(" ");
        }
        
        for(int j = 0; j <= i; j++){

            if(j == 0 || j == i){
                arr[i][j] = 1;
            }
            else{
                arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
            }
            printf("%d ",arr[i][j]);
        }

        printf("\n"); 
    }
    
}
