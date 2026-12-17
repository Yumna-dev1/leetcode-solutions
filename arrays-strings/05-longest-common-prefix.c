#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize <= 0) { char* e=malloc(1); if(e)e[0]='\0'; return e; }
    size_t len=strlen(strs[0]);
    for(int i=1;i<strsSize;i++) {
        size_t j=0;
        while(j<len && strs[i][j] && strs[0][j]==strs[i][j]) j++;
        len=j;
    }
    char* out=malloc(len+1); if(!out)return NULL;
    memcpy(out,strs[0],len); out[len]='\0'; return out;
}
#ifdef LOCAL_TEST
int main(void) {
    char* a[]={"flower","flow","flight"}; char* r=longestCommonPrefix(a,3);
    printf("Typical: %s, expected fl\\n",r); free(r);
    char* b[]={"dog","racecar","car"}; r=longestCommonPrefix(b,3);
    printf("No prefix: '%s', expected empty\\n",r); free(r);
}
#endif
