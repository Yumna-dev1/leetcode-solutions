#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
bool isValid(char* s) {
    int n=(int)strlen(s); if(n%2)return false;
    char* stack=malloc((size_t)n+1); if(!stack)return false;
    int top=-1;
    for(int i=0;i<n;i++) {
        char c=s[i];
        if(c=='('||c=='['||c=='{') stack[++top]=c;
        else {
            if(top<0){free(stack);return false;}
            char o=stack[top--];
            if((c==')'&&o!='(')||(c==']'&&o!='[')||(c=='}'&&o!='{')){free(stack);return false;}
        }
    }
    bool ok=(top==-1); free(stack); return ok;
}
#ifdef LOCAL_TEST
int main(void) {
    printf("Typical: %s, expected true\\n",isValid("()[]{}")?"true":"false");
    printf("Mismatch: %s, expected false\\n",isValid("(]")?"true":"false");
}
#endif
