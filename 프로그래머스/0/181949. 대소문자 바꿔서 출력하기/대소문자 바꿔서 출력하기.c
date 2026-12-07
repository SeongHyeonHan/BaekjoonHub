#include <stdio.h>
#define LEN_INPUT 10

int main(void) {
    int i = 0;
    char s1[LEN_INPUT];
    char s2[LEN_INPUT];
    scanf("%s", s1);
    for(;;)
    {
        if(s1[i] == 0)
        {
            break;
        }
        
        if(('a' <= s1[i]) && (s1[i] <= 'z'))
        {
            s2[i] = s1[i] - ('a' - 'A');
        }
        else if(('A' <= s1[i]) && (s1[i] <= 'Z'))
        {
            s2[i] = s1[i] + ('a' - 'A');
        }
        i++;
    }
    s2[i] = 0;
    printf("%s",s2);
    
    return 0;
}
