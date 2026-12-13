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
int position;
printf("eneter the position to delete:");
scanf("%d",&position);
for(i=position-1;i<n-1;i++){
    array[i]=array[i+1];
}
n--;
printf("new array:");
for(i=0;i<n;i++){
    printf("%d",array[i]);
    if(i<n-1){
        printf(",");
    }
}   
    return 0;
}