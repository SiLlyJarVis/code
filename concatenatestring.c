#include <stdio.h>
int main(){
char first[100],second[100],result[200];
int i=0,j=0;
printf("Enter the first word:");
fgets(first,sizeof(first),stdin);
printf("Enter the second word:");
fgets(second,sizeof(second),stdin);
while(first[i]!='\0' && first[i]!='\n'){
    result[i]=first[i];
    i++;
}
while(second[j]!='\0' && second[j]!='\n'){
    result[i]=second[j];
    i++;
    j++;
}
result[i]='\0';
printf("Joined string:%s",result);
    return 0;
}