#include <stdio.h>
int main(){
int array[100];
int n,i,temp,j;
printf("enter the no. of elements in array:");
scanf("%d",&n);
printf("elements in array are:");
for(i=0;i<n;i++){
    scanf("%d",&array[i]);
    if(i<n-1){
        scanf(",");
    }
}
for(i=0;i<n;i++){
    for(j=0;j<n-1-i;j++){
        if(array[j]<array[j+1]){
            temp=array[j];
            array[j]=array[j+1];
            array[j+1]=temp;
        }
    }

   
}
printf("soted array is:");
for(i=0;i<n;i++){
    printf("%d",array[i]);
    if(i<n-1){
        printf(",");
    }
}
int search,found=0;
printf("\nEnter the number to search:");
scanf("%d",&search);
for(i=0;i<n;i++){
    if(array[i]==search){
    printf("%d was found at position %d",search,i+1);
    found=1;
    break;
    }
}
if(found==0){
    printf("%d was not found in this array",search);
}
    return 0;
}