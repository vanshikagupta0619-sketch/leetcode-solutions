#include <assert.h>
#include <math.h>
#include <stdio.h>
double findMedianSortedArrays(const int *a,int m,const int *b,int n) {
 if(m>n)return findMedianSortedArrays(b,n,a,m);
 if(m+n==0)return NAN;
 int lo=0,hi=m;
 while(lo<=hi){
  int i=lo+(hi-lo)/2,j=(m+n+1)/2-i;
  int al=i==0?-2147483647:a[i-1], ar=i==m?2147483647:a[i];
  int bl=j==0?-2147483647:b[j-1], br=j==n?2147483647:b[j];
  if(al<=br&&bl<=ar){
   int left=al>bl?al:bl;
   if((m+n)%2)return left;
   int right=ar<br?ar:br; return ((double)left+(double)right)/2.0;
  }
  if(al>br)hi=i-1;else lo=i+1;
 }
 return NAN;
}
int main(void){
 int a[]={1,3},b[]={2};assert(fabs(findMedianSortedArrays(a,2,b,1)-2.0)<1e-9);
 int c[]={1,2},d[]={3,4};assert(fabs(findMedianSortedArrays(c,2,d,2)-2.5)<1e-9);
 int e[]={0,0},f[]={0,0};assert(fabs(findMedianSortedArrays(e,2,f,2))<1e-9);
 puts("Median of Two Sorted Arrays: all tests passed");return 0;
}
