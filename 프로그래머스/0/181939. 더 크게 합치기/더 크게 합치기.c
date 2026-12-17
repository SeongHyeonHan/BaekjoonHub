#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int solution(int a, int b) {
    int answer = 0;
    
    int count_a = 0;
    int count_b = 0;
    
    int temp_a = 0;
    int temp_b = 0;
    
    int i = 10;
    int remind  = 0;
    for(;;)
    {
        remind = a % i;
        if(remind == a)
        {
            count_a = i;
            break;
        }
        i *= 10;
    }
    
    i = 10;
    for(;;)
    {
        remind = b % i;
        if(remind == b)
        {
            count_b = i;
            break;
        }
        i *= 10;
    }
    
    temp_a = a * count_b + b;
    temp_b = b * count_a + a;
    
    answer = temp_a;
    if(temp_b > temp_a)
    {
        answer = temp_b;
    }
    return answer;
}