#include <assert.h>
#include <stdio.h>
int maxArea(const int *h,int n){
 int l=0,r=n-1,best=0;
 while(l<r){int x=h[l]<h[r]?h[l]:h[r],area=x*(r-l);if(area>best)best=area;
 if(h[l]<h[r])++l;else --r;}return best;
}
int main(void){
 int a[]={1,8,6,2,5,4,8,3,7};assert(maxArea(a,9)==49);
 int b[]={1,1};assert(maxArea(b,2)==1);
 int c[]={4,3,2,1,4};assert(maxArea(c,5)==16);
 puts("Container With Most Water: all tests passed");return 0;
}
