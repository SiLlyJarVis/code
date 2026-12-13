#include <stdio.h>

int symmetric(int matrix[][100],int size){
    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            if(matrix[i][j]!=matrix[j][i]){
                return 0;
            }
        }
    }
    return 1;
}
int main(){
    int matrix[100][100];
    int size,i,j;
    printf("enter the number of rows and columns:");
    scanf("%d",&size);
    printf("Enter the matrix elements : ");
    for(i=0;i<size;i++){
        for(j=0;j<size;j++){
            scanf("%d",&matrix[i][j]);
        }
    }
    if(symmetric(matrix,size)){
        printf("the matrix is symmetric");
    
    }
    else{
        printf("the matrix is not symmetric");
    }


    return 0;
}