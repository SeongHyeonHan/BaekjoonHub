#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int solution(int a, int b) {
    int answer = 0;
    int temp_a = 0;
    int temp_b = 0;
    int b_numeric = 10;
    while(b % b_numeric != b)
    {
        b_numeric *= 10;
    }
    temp_a = a * b_numeric + b;
    temp_b = 2 * a * b;
    answer = temp_a;
    if(temp_a < temp_b)
    {
        answer = temp_b;
    }
    return answer;
}