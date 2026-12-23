#include <stdio.h>
#include <stdint.h>

void moveZeroes(int* nums, int numsSize) {
    int *head = nums, *cur = nums, *tail = nums + numsSize - 1;

    while(cur <= tail){
        if(*cur == 0){ // 當前為0，head停留，cur繼續走，等cur找到數值補過來
            cur++;
        }
        else{ // 當前非 0
            *head = *cur;
            head++;
            cur++;
        }
    }
    while(head <= tail){
        *head = 0;
        head++;
    }
}

int main(){
    return 0;
}