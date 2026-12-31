#include <stdio.h>
#include <stdlib.h>

int main()
{
    int storepin=1234;
    int password;
    scanf("%d",&password);
    if(password>=1000&&password<=9999){
        printf("%d ",password);
    }
    if(storepin==password){
        printf("access\n");
    }
    else{
        printf("not access\n");
    }
    return 0;
}
