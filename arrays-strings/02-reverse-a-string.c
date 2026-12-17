#include <stdio.h>
void reverseString(char* s, int sSize) {
    int left = 0, right = sSize - 1;
    while (left < right) {
        char t = s[left]; s[left] = s[right]; s[right] = t;
        left++; right--;
    }
}
#ifdef LOCAL_TEST
int main(void) {
    char a[] = {'h','e','l','l','o'}; reverseString(a,5);
    printf("Typical: %.*s, expected olleh\\n",5,a);
    char b[] = {'A'}; reverseString(b,1);
    printf("Single: %c, expected A\\n",b[0]);
}
#endif
