#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

// 파라미터로 주어지는 문자열은 const로 주어집니다. 변경하려면 문자열을 복사해서 사용하세요.
char* solution(const char* my_string, int k) {
    // return 값은 malloc 등 동적 할당을 사용해주세요. 할당 길이는 상황에 맞게 변경해주세요.
    int len = 0;
    int total = 0;
    int i,j;
    while(my_string[len] != '\0')
    {
        len++;
    }
    total = len * k + 1;
    char* answer = (char*)malloc(total);
    for(i = 0; i < k; i++)
    {
        for(j = 0; j < len; j++)
        {
            answer[i*len+j] = my_string[j];
        }
    }
    answer[total] = '\0';
    return answer;
}