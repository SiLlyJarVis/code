#include <stdio.h>
int main(){
int matrix[3][3];
int row,column;
printf("enter 9 numbers for the 3*3 matrix:");
for(row=0;row<3;row++){
    for(column=0;column<3;column++){
        scanf("%d",&matrix[row][column]);
    }
}

printf("The final matrix is:\n");
for(row=0;row<3;row++){
    for(column=0;column<3;column++){
        printf("%d ",matrix[row][column]);
    }
    printf("\n");
}

    return 0;
}