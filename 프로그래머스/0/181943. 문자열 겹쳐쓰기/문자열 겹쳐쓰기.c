#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

// 파라미터로 주어지는 문자열은 const로 주어집니다. 변경하려면 문자열을 복사해서 사용하세요.
char* solution(const char* my_string, const char* overwrite_string, int s) {
    // return 값은 malloc 등 동적 할당을 사용해주세요. 할당 길이는 상황에 맞게 변경해주세요.
    int mynum = 0;
    int overwirtenum = 0;
    int i = 0;
    int j = 0;
    for (;;) {
        if (my_string[i] == '\0') {
            break;
        }
        i++;
        mynum++;
    }
    i = 0;
    char* answer = (char*)malloc(mynum + 1);

    for (;;) {
        if (overwrite_string[i] == '\0') {
            break;
        }
        i++;
        overwirtenum++;
    }
    i = 0;
    for (i = 0; i < mynum; i++) {
        if (i == s)
        {
            for (j = 0; j < overwirtenum; j++)
            {
                answer[i] = overwrite_string[j];
                i++;
            }
            i--;
        }
        else
        {
            answer[i] = my_string[i];
        }
    }
    answer[i] = '\0';
    return answer;
}