#include <stdio.h>
#include <stdlib.h>
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    *returnSize = 0;
    for (int i = 0; i < numsSize; i++)
        for (int j = i + 1; j < numsSize; j++)
            if (nums[i] + nums[j] == target) {
                int* ans = malloc(2 * sizeof(int));
                if (!ans) return NULL;
                ans[0] = i; ans[1] = j; *returnSize = 2; return ans;
            }
    return NULL;
}
#ifdef LOCAL_TEST
int main(void) {
    int a[] = {2,7,11,15}, n = 0; int* r = twoSum(a,4,9,&n);
    printf("Typical: [%d,%d], expected [0,1]\\n",r[0],r[1]); free(r);
    int b[] = {3,3}; r = twoSum(b,2,6,&n);
    printf("Duplicate: [%d,%d], expected [0,1]\\n",r[0],r[1]); free(r);
}
#endif
