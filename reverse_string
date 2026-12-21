#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int main()
{
    char str[50]="madam";
    int len=strlen(str);
    int i=0,j=len-1,flag=1;
    while(i<j){
        if(str[i]!=str[j]){
            flag=0;
            break;
        }
        i++;
        j--;
    }
    if(flag==1){
        printf("palindrom");
    }
    else{
        printf("not palindrom");
    }
    return 0;
}
