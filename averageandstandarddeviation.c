#include <stdio.h>
#include <math.h>
int main(){
int array[100],n,i;
float sum=0,sum1=0;
printf("enter elements in array:");
scanf("%d",&n);
printf("enter elements of array:");
for(i=0;i<n;i++){
    scanf("%d",&array[i]);
     if(i<n-1){
        scanf(",");
    }
}
for(i=0;i<n;i++){
   sum= sum+array[i];
}
float average=sum/n;
printf("Average=%.2f\n",average);
float difference[100],square[100];
for(i=0;i<n;i++){
    difference[i]=array[i]-average;
    square[i]=difference[i]*difference[i];
}
for(i=0;i<n;i++){
sum1=sum1+square[i];
}
float standard_deviation=sqrt(sum1/n);
printf("Standard deviaton=%f",standard_deviation);
return 0;
}

