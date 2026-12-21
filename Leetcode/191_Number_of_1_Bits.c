#include <stdio.h>

int hammingWeight(int n) {
    int count = 0;

    while(n != 0){
        count += n & 1U;
        n >>= 1;
    }
    return count;
}

int main(){
    return 0;
}