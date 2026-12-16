#include <assert.h>
#include <stdio.h>
int removeDuplicates(int*a,int n){if(n==0)return 0;int w=1;
 for(int r=1;r<n;++r)if(a[r]!=a[w-1])a[w++]=a[r];return w;}
int main(void){
 int a[]={1,1,2};int n=removeDuplicates(a,3);assert(n==2&&a[0]==1&&a[1]==2);
 int b[]={0,0,1,1,1,2,2,3,3,4};n=removeDuplicates(b,10);
 assert(n==5&&b[0]==0&&b[1]==1&&b[2]==2&&b[3]==3&&b[4]==4);
 assert(removeDuplicates(NULL,0)==0);
 puts("Remove Duplicates from Sorted Array: all tests passed");return 0;
}
