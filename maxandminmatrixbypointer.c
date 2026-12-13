#include <stdio.h>



int matrix_max(int *matrix[], int rows, int columns) {
    int max = matrix[0][0];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            if (matrix[i][j] > max) {
                max = matrix[i][j];
            }
        }
    }

    return max;
}

int matrix_min(int *matrix[], int rows, int columns) {
    int min = matrix[0][0];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            if (matrix[i][j] < min) {
                min = matrix[i][j];
            }
        }
    }

    return min;
}

int main() {
    int values[100][100];
    int *matrix[100];
    int rows, columns;

    printf("Enter rows and columns:");
    scanf("%d,%d",&rows,&columns);
    for (int i = 0; i < rows; i++) {
        matrix[i] = values[i];
    }

    printf("Enter the matrix numbers:");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
             scanf("%d", &matrix[i][j]);
              
        
            
        }
    }

    printf("Maximum: %d\n", matrix_max(matrix, rows, columns));
    printf("Minimum: %d\n", matrix_min(matrix, rows, columns));

    return 0;
}
