#include <stdio.h>
long long factorial(int n){
if(n<=1) return 1;
return n*factorial(n-1);
}
int main(){
int n;
printf("enter number whose factorial is needed:");
scanf("%d",&n);

printf("%lld",factorial(n));
    return 0;
}