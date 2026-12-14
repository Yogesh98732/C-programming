#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){
    char n[]="Hel In A Cell 2026";
    int l=0;
    int d=0;
    for(int i=0;i<strlen(n);i++){
      if(isalpha(n[i])){
        l++;
      }
      else if(isdigit(n[i])){
        d++;
      }
    }
    printf("Your letter is : %d\n",l);   
    printf("Your digits is : %d",d);
}