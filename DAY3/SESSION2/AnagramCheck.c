#include <stdio.h>
#include <string.h>
#include <ctype.h>

void checkAnagram(char* s1, char* s2) {
    int count[26] = {0}; 
    
    
    for (int i = 0; s1[i] != '\0'; i++) {
        if (isalpha((unsigned char)s1[i])) {
            int index = tolower((unsigned char)s1[i]) - 'a';
            count[index]++;
        }
    }

    
    for (int i = 0; s2[i] != '\0'; i++) {
        if (isalpha((unsigned char)s2[i])) {
            int index = tolower((unsigned char)s2[i]) - 'a';
            count[index]--;
        }
    }

    
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            printf("NOT ANAGRAMS\n");
            return;
        }
    }

    printf("ANAGRAMS\n");
}

int main() {
    char name1[100], name2[100];

    
    if (fgets(name1, sizeof(name1), stdin)) {
        name1[strcspn(name1, "\n")] = 0;
    }
    if (fgets(name2, sizeof(name2), stdin)) {
        name2[strcspn(name2, "\n")] = 0;
    }

    checkAnagram(name1, name2);

    return 0;
}