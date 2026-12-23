#include <stdio.h>
#include <stdint.h>

int reverseBits(int n) {
    int res = 0;
    for(int i = 0; i < 32; i++){
        if(n & 1U){ // 結尾是 1
            n >>= 1;
            res <<= 1;
            res |= 1;
        }
        else{ // 結尾是 0
            n >>= 1;
            res <<= 1;
            res |= 0;
        }
    }
    return res;
}

uint32_t reverseBits(uint32_t n) {
    uint32_t res = 0;

    for(int i = 0; i < 32; i++){
        res = (res <<= 1) | (n & 1U);
        n >>= 1;
    }
    return res;
}

int main(){
    return 0;
}