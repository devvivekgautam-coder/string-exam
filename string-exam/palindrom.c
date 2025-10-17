#include <stdio.h>
#include <string.h>

int main () {

    char str[100], rev[100];

    printf("Enter any word :");
    gets(str);

    strcpy(rev, str);
    strrev(rev);

    if (strcmp(rev , str) == 0) {
        printf("The word is palindrom..");
    }
    else {
        printf("The word is not a palindrom!!!");
    }

    return 0;
}