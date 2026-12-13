#include <stdio.h>
int main(){
int array[100],copy[100];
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
for(i=0;i<n;i++){
copy[i]=array[i];
}
printf("Copied array is:");
for(i=0;i<n;i++){
    printf("%d",copy[i]);
    if(i<n-1){
        printf(",");
    }
}
return 0;
}