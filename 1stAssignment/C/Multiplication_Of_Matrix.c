#include <stdio.h>

int main()
{
    int matrix1[2][3] = {{2, 3, 4}, 
                         {4, 5, 1}};
                        
    int matrix2[3][2] = {{1, 4},
                         {6, 2},
                         {2, 3}};
                         
                        
    int row = sizeof(matrix1)/sizeof(matrix1[0]);
    int col = sizeof(matrix2[0])/sizeof(int);
    
    int mat1col = sizeof(matrix1[0])/sizeof(int);
    
    
    int mulMatrix[row][col];
    
    for(int i = 0; i < row; i++){

        for(int j = 0; j < col; j++){
            
            int mul = 0;
            int k = 0;
            
            while(k < mat1col){
              mul = mul + ( matrix1[i][k] * matrix2[k][j]) ; 
              k++;
            }
            
            mulMatrix[i][j] = mul;
            
            printf(" %d ",mulMatrix[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}