#include <stdio.h>
#include <string.h>
int main(){
    int result=0;
    char arr[3]={'M'};
    for (int i = 0; arr[i] != '\0'; i++) {

        int current = 0, next = 0;

        // Current Roman character
        switch (arr[i]) {
            case 'I': current = 1; break;
            case 'V': current = 5; break;
            case 'X': current = 10; break;
            case 'L': current = 50; break;
            case 'C': current = 100; break;
            case 'D': current = 500; break;
            case 'M': current = 1000; break;
        }

        // Next Roman character
        switch (arr[i + 1]) {
            case 'I': next = 1; break;
            case 'V': next = 5; break;
            case 'X': next = 10; break;
            case 'L': next = 50; break;
            case 'C': next = 100; break;
            case 'D': next = 500; break;
            case 'M': next = 1000; break;
        }

        if (current < next) {
            result -= current;
        } 
        else {
            result += current;
        }
    }

    printf("%d",result);
}