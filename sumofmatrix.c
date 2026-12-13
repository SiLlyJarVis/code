#include <stdio.h>
int main(){
int matrix1[3][3];
int row,column;
printf("enter 9 numbers for the 3*3 matrix1:");
for(row=0;row<3;row++){
    for(column=0;column<3;column++){
        scanf("%d",&matrix1[row][column]);
    }
}
int matrix2[3][3];
printf("enter 9 numbers for the 3*3 matrix2:");
for(row=0;row<3;row++){
    for(column=0;column<3;column++){
        scanf("%d",&matrix2[row][column]);
    }
}
int sum_matrix[3][3];
for(row=0;row<3;row++){
    for(column=0;column<3;column++){
        sum_matrix[row][column]=matrix1[row][column]+matrix2[row][column];
    }
}
printf("The final matrix is:\n");
for(row=0;row<3;row++){
    for(column=0;column<3;column++){
        printf("%d ",sum_matrix[row][column]);
    }
    printf("\n");
}

    return 0;
}