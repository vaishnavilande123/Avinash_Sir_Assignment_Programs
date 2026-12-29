#include <stdio.h>

int main()
{
    int rows, cols;
    printf("Enter rows and cols: ");
    scanf("%d %d", &rows, &cols);

    int matrix[rows][cols];
    int transposeMatrix[cols][rows];
    
    //get elements
    printf("Enter %d elements: ", rows*cols);

    for(int i = 0 ; i < rows; i++){

        for(int j = 0; j < cols; j++){
            scanf("%d", &matrix[i][j]);
        }
    }
    
    //transpose of matrix
    for(int i = 0 ; i < rows; i++){
        for(int j = 0; j < cols; j++){
            transposeMatrix[j][i] = matrix[i][j];
        }
    }
    
    //print transpose matrix
    printf("Transpose of Matrix: \n");
    for(int i = 0 ; i < cols; i++){
        for(int j = 0; j < rows; j++){
            printf(" %d ",transposeMatrix[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}