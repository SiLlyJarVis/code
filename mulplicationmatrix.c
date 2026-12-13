#include <stdio.h>
int main(){
int matrix1[2][2],matrix2[2][2];
int multiplication_matrix[2][2]={{0,0},{0,0}},row,column,k;
printf("Enter the 4 numbers of matrix1:");
for(row=0;row<2;row++){
    for(column=0;column<2;column++){
    scanf("%d",&matrix1[row][column]);   
    }
}
printf("Enter the 4 numbers of matrix2:");
for(row=0;row<2;row++){
    for(column=0;column<2;column++){
    scanf("%d",&matrix2[row][column]);   
    }
}
for(row=0;row<2;row++){
    for(column=0;column<2;column++){
    for(k=0;k<2;k++){
        multiplication_matrix[row][column]+=matrix1[row][k]*matrix2[k][column];
    }
    }
}
printf("The multiplication matrix is:\n");
for(row=0;row<2;row++){
    for(column=0;column<2;column++){
        printf("%d ",multiplication_matrix[row][column]);
    }
    printf("\n");
}
    return 0;
}