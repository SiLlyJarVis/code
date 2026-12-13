#include <stdio.h>
long long factorial(int number){
    if(number==0){
        return 1;
    }
    return number*factorial(number-1);
}
long long nCr(int n,int r){
    return factorial(n)/(factorial(n-r)*factorial(r));
}
int main(){
    int n,r;
    printf("Enter n and r:");
    scanf("%d,%d",&n,&r);
    if(n<0 || r<0 || n>20 || r>n){
        printf("invalid input");
    }
    else{
    printf("%dC%d=%lld",n,r,nCr(n,r));
    }
    return 0;
}