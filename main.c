#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a=40;
    int b=20;
    int c=30;
    if(a>b&&a>c){
        printf("a is larger\n");
    }
    else if(b>a&&b>c){
    printf("b is larger\n");
    }
    else{
        printf("c is larger\n");
    }

    return 0;
}
