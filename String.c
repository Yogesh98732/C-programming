#include <stdio.h>
#include <String.h>
int main(){
    char n[]="Hel In A Cell";
    int len=strlen(n);
    printf("Your Size is : %d\n",len);
    printf("Your Size is with sizeof operator : %d",sizeof(n));
}