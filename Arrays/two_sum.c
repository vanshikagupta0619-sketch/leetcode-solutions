#include <assert.h>
#include <stdio.h>
int twoSum(const int *nums, int n, int target, int *i_out, int *j_out) {
    for (int i=0;i<n;++i) for (int j=i+1;j<n;++j)
        if (nums[i]+nums[j]==target) {*i_out=i;*j_out=j;return 1;}
    return 0;
}
int main(void) {
 int i,j; int a[]={2,7,11,15}; assert(twoSum(a,4,9,&i,&j)&&i==0&&j==1);
 int b[]={3,2,4}; assert(twoSum(b,3,6,&i,&j)&&b[i]+b[j]==6&&i!=j);
 int c[]={3,3}; assert(twoSum(c,2,6,&i,&j)&&i==0&&j==1);
 puts("Two Sum: all tests passed"); return 0;
}
