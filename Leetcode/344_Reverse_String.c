#include <stdio.h>

void reverseString(char* s, int sSize) {
    for(int i = 0; i < sSize / 2; i++){
        char tmp = s[i];
        s[i] = s[sSize - i - 1];
        s[sSize - i - 1] = tmp;
    }
}

void reverseString(char* s, int sSize) { // pointer ver.
    char *left = s, *right = s + sSize - 1;

    while(left < right){
        char tmp = *left;
        *left = *right;
        *right = tmp;

        left++;
        right--;
    }  
}

int main(){
    return 0;
}