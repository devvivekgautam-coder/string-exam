#include <stdio.h>
#include <string.h>

int main () {

    char str[100];
    int vowels = 0, consonets = 0;

    printf("Enter any word : ");
    gets(str);

   for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];

        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + 32;
        }
        else if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        }
        else {
            consonets++;
        }
   }

   printf("vowels : %d\n", vowels);

   printf("consonets : %d", consonets);

    return 0;
}