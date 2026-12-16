#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
static int cmp(const void*x,const void*y){int a=*(const int*)x,b=*(const int*)y;return(a>b)-(a<b);}
int fourSumCount(int*a,int n,int target){
 qsort(a,(size_t)n,sizeof(int),cmp);int count=0;
 for(int i=0;i<n-3;++i){if(i&&a[i]==a[i-1])continue;
 for(int j=i+1;j<n-2;++j){if(j>i+1&&a[j]==a[j-1])continue;int l=j+1,r=n-1;
 while(l<r){long long sum=(long long)a[i]+a[j]+a[l]+a[r];
 if(sum<target)++l;else if(sum>target)--r;else{++count;int x=a[l],y=a[r];
 while(l<r&&a[l]==x)++l;while(l<r&&a[r]==y)--r;}}}}
 return count;
}
int main(void){
 int a[]={1,0,-1,0,-2,2};assert(fourSumCount(a,6,0)==3);
 int b[]={2,2,2,2,2};assert(fourSumCount(b,5,8)==1);
 int c[]={0,0,0,0};assert(fourSumCount(c,4,1)==0);
 puts("4Sum: all tests passed");return 0;
}
