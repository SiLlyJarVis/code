#include <stdio.h>
int main(){
int n1,n2,i,array1[100],array2[100];
printf("Enter the size of first array: ");
scanf("%d",&n1);
printf("Enter the elements of first array: ");
for(i=0;i<n1;i++){
scanf("%d",&array1[i]);
if(i<n1-1){
    scanf(",");
}
}
printf("Enter the size of second array: ");
scanf("%d",&n2);
printf("enter the elements of second array:");
for(i=0;i<n2;i++){
    scanf("%d",&array2[i]);
    if(i<n2-1){
        scanf(",");
    }
}
int temp[100];
int temp_n=n1;
for(i=0;i<n1;i++){
    temp[i]=array1[i];
}
for(i=0;i<n2;i++){
    array1[i]=array2[i];
}
for(i=0;i<n1;i++){
    array2[i]=temp[i];
}
n1=n2;
n2=temp_n;
printf("array1 after swapping:");
for(i=0;i<n1;i++){
    printf("%d",array1[i]);
    if(i<n1-1){
        printf(",");
    }
}
printf("\narray2 after swapping:");
for(i=0;i<n2;i++){
    printf("%d",array2[i]);
    if(i<n2-1){
        printf(",");
    }
}
    return 0;
}