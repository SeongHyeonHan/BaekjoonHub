#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int solution(int n) {
    int answer = 0;
    int sum = 0;
    int i = 0;
    if(n % 2 == 0)
    {
        for(i = 2; i <= n ; i+=2)
        {
            sum += i * i;
        }
    }
    else
    {
        for(i = 1; i <= n ; i+=2)
        {
            sum += i;
        }
    }
    answer = sum;
    return answer;
}