#include <stdio.h>
int main(){
char original[100];
int i=0,j;
printf("enter the string:");
fgets(original,sizeof(original),stdin);
while(original[i]!='\0' && original[i]!='\n'){
i++;
}
printf("Reversed string:");
for(j=i-1;j>=0;j--){
    printf("%c",original[j]);
}

return 0;
}