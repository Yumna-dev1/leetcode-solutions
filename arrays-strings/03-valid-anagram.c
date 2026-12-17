#include <stdio.h>
#include <stdbool.h>
#include <string.h>
bool isAnagram(char* s, char* t) {
    if (strlen(s) != strlen(t)) return false;
    int count[26] = {0};
    for (int i=0; s[i]; i++) { count[s[i]-'a']++; count[t[i]-'a']--; }
    for (int i=0; i<26; i++) if (count[i]) return false;
    return true;
}
#ifdef LOCAL_TEST
int main(void) {
    printf("Typical: %s, expected true\\n",isAnagram("anagram","nagaram")?"true":"false");
    printf("Different: %s, expected false\\n",isAnagram("rat","car")?"true":"false");
}
#endif
