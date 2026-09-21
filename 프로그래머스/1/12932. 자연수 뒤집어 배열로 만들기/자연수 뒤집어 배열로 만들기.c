#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int* solution(long long n) {
    
    int digits = log10(n)+1;
    int* answer = (int*)malloc(sizeof(int)*digits);
    for(int i=0; i<digits; i++){
        answer[i]= n % 10;
            n /= 10;
    }
    return answer;
}