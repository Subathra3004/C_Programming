#include <stdio.h>
#include <stdlib.h>

int main()
{
   int arr[5]={10,5,25,40,89};
   int max=arr[0];
   int sec=arr[0];
   for(int i=0;i<5;i++){
    if(arr[i]>max){
        sec=max;
        max=arr[i];
    }
    if(arr[i]>sec&&sec>max){
      sec=arr[i];
    }
   }
   printf("%d",sec);
    return 0;
}
