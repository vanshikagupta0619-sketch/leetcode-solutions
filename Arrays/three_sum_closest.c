#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdlib.h>
static int cmp(const void*x,const void*y){int a=*(const int*)x,b=*(const int*)y;return(a>b)-(a<b);}
int threeSumClosest(int*a,int n,int target){
 qsort(a,(size_t)n,sizeof(int),cmp);long best=(long)a[0]+a[1]+a[2];
 for(int i=0;i<n-2;++i){int l=i+1,r=n-1;while(l<r){long sum=(long)a[i]+a[l]+a[r];
 if(llabs(sum-target)<llabs(best-target))best=sum;
 if(sum<target)++l;else if(sum>target)--r;else return target;}}
 return(int)best;
}
int main(void){
 int a[]={-1,2,1,-4};assert(threeSumClosest(a,4,1)==2);
 int b[]={0,0,0};assert(threeSumClosest(b,3,1)==0);
 int c[]={1,1,1,0};assert(threeSumClosest(c,4,-100)==2);
 puts("3Sum Closest: all tests passed");return 0;
}
