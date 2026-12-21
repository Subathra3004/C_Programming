#include <stdio.h>
#include <stdlib.h>


   int fact(int a){
   if(a==0||a==1){
    return 1;
   }
   return a*fact(a-1);
}
int main(){
int n=5;
int result=fact(n);
printf("%d",result);
return 0;
}
