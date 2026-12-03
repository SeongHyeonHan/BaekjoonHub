#include <stdio.h>
#define LEN_INPUT 1000001

int main(void) {
    char s1[LEN_INPUT];
    char s2[LEN_INPUT];
    int i = 0;
    scanf("%s", s1);
    for(i = 0; i < LEN_INPUT; i++){
        if(s1[i] == 0){
            s2[i] = 0;
            break;
        }
        s2[i] = s1[i];
    }
    printf("%s", s2);
    return 0;
}
