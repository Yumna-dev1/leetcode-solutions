#include <stdio.h>
int search(int* nums, int numsSize, int target) {
    int left=0, right=numsSize-1;
    while(left<=right) {
        int mid=left+(right-left)/2;
        if(nums[mid]==target)return mid;
        if(nums[mid]<target)left=mid+1; else right=mid-1;
    }
    return -1;
}
#ifdef LOCAL_TEST
int main(void) {
    int a[]={-1,0,3,5,9,12};
    printf("Found: %d, expected 4\\n",search(a,6,9));
    printf("Missing: %d, expected -1\\n",search(a,6,2));
}
#endif
