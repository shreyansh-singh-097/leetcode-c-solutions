/*
LeetCode 191 - Number of 1 Bits

Problem:
Given an unsigned integer, return the number of '1' bits
(it is also known as the Hamming weight).
*/

#include <stdio.h>
int hammingWeight(unsigned int n) {
    int count = 0;
    while (n > 0) {
        count += n & 1;   // check last bit
        n >>= 1;          // right shift by 1
    }
    return count;
}
int main() {
    unsigned int n;
    printf("Enter a number: ");
    scanf("%u", &n);

    printf("Number of 1 bits: %d\n", hammingWeight(n));
    return 0;
}
