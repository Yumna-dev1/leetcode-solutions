#include <stdio.h>
void moveZeroes(int* nums, int numsSize) {
    int write=0;
    for(int read=0;read<numsSize;read++)
        if(nums[read]!=0) nums[write++]=nums[read];
    while(write<numsSize) nums[write++]=0;
}
#ifdef LOCAL_TEST
static void show(int* a,int n){for(int i=0;i<n;i++)printf("%d ",a[i]);puts("");}
int main(void) {
    int a[]={0,1,0,3,12}; moveZeroes(a,5); printf("Typical (expected 1 3 12 0 0): ");show(a,5);
    int b[]={0,0,0}; moveZeroes(b,3); printf("All zeroes (expected 0 0 0): ");show(b,3);
}
#endif
