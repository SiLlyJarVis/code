#include <stdio.h>

int array_max(int arr[],int size){
int max=arr[0];
for(int i=1;i<size;i++){
    if(arr[i]>max){
        max=arr[i];
    }
}
return max;
}

int array_min(int arr[],int size){
    int min=arr[0];
    for(int i=1;i<size;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    return min;
}


int main(){
    int arr[100];
    int size;
    printf("size of array:");
    scanf("%d",&size);
    printf("Enter elements of array:");
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
        if(i<size-1){
            scanf(",");
        }
    }
    printf("Maximum:%d\n",array_max(arr,size));
    printf("Minimum:%d\n",array_min(arr,size));
    return 0;
}