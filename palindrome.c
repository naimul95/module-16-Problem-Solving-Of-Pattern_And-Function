#include <stdio.h>
#include <string.h>

int is_palindrome(char s[]) {
    int i;
    int len= strlen(s) - 1;

    for (i=0 ; i < len; i++, len--) {
        if (s[i] != s[len]) {
            return 0; 
        }
    }
    return 1; 
}

int main() {
    char S[1000];
    scanf("%s", S);

    if (is_palindrome(S) == 1) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }

    return 0;
}