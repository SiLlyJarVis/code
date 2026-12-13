#include <stdio.h>
int main(){
int n,i;
long long fib[93];
printf("How many terms(1-93):");
scanf("%d",&n);
fib[0]=0;
fib[1]=1;
for(i=2;i<n;i++){
    fib[i]=fib[i-1]+fib[i-2];
}
printf("Fibonacci series:");
for(i=0;i<n;i++){
    printf("%lld",fib[i]);
    if(i<n-1){
        printf(",");
    }
}
    return 0;
}