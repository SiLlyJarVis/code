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
printf("array is:");
for(i=0;i<n;i++){
    printf("%d ",array[i]);
}
printf("\narray in reverse order is:");
for(i=n-1;i>=0;i--){
printf("%d ",array[i]);

}
    return 0;
}
