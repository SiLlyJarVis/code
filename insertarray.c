#include <stdio.h>
int main(){
int array[100];
int n,i;
printf("enter the no. of elements in array:");
scanf("%d",&n);
printf("elements in array are:");
for(i=0;i<n;i++){
    scanf("%d",&array[i]);
    if(i<n-1){
        scanf(",");
    }
}
int element,position;
printf("enter elemet to be inserted:");
scanf("%d",&element);
printf("enter the position of new element:");
scanf("%d",&position);
int temp;

for(i=n;i>=position;i--){
    array[i]=array[i-1];
}

array[position-1]=element;
n++;
printf("new array:");
for(i=0;i<n;i++){
    printf("%d",array[i]);
    if(i<n-1){
        printf(",");
    }
}
    return 0;
}