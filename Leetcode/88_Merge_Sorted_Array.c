#include <stdio.h>
#include <string.h>

void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int i = m - 1;
    int j = n - 1;
    int k = nums1Size - 1;

    while (i >= 0 && j >= 0) {
        if (nums1[i] > nums2[j]) {
            nums1[k] = nums1[i];
            k--;
            i--;
        } else {
            nums1[k] = nums2[j];
            k--;
            j--;
        }
    }

    while (j >= 0) {  // 只需檢查 nums2 ，因為 nums1 還有東西沒放完也是對的
        nums1[k] = nums2[j];
        k--;
        j--;
    }
}