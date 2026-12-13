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
int smallest=array[0];
int largest=array[0];
for(i=0;i<n;i++){
    if(array[i]<smallest){
    smallest=array[i];
    }


if(array[i]>largest){
    largest=array[i];
    }
}
    printf("smallest:%d,largest:%d",smallest,largest);
return 0;
}