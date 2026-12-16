#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
static int cmp(const void*x,const void*y){int a=*(const int*)x,b=*(const int*)y;return(a>b)-(a<b);}
int threeSumCount(int*a,int n){
 qsort(a,(size_t)n,sizeof(int),cmp);int count=0;
 for(int i=0;i<n-2;++i){if(i&&a[i]==a[i-1])continue;int l=i+1,r=n-1;
 while(l<r){long sum=(long)a[i]+a[l]+a[r];if(sum<0)++l;else if(sum>0)--r;
 else{++count;int x=a[l],y=a[r];while(l<r&&a[l]==x)++l;while(l<r&&a[r]==y)--r;}}}
 return count;
}
int main(void){
 int a[]={-1,0,1,2,-1,-4};assert(threeSumCount(a,6)==2);
 int b[]={0,0,0,0};assert(threeSumCount(b,4)==1);
 int c[]={1,2,-2,-1};assert(threeSumCount(c,4)==0);
 puts("3Sum: all tests passed");return 0;
}
