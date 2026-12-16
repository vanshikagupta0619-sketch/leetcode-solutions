#include <assert.h>
#include <stdio.h>
#include <string.h>
void longestCommonPrefix(const char *const *s,int n,char *out){
 if(n<=0){out[0]='\0';return;}size_t len=strlen(s[0]);
 for(int i=1;i<n;++i){size_t j=0;while(j<len&&s[i][j]&&s[0][j]==s[i][j])++j;len=j;}
 memcpy(out,s[0],len);out[len]='\0';
}
int main(void){
 char out[128];const char *a[]={"flower","flow","flight"};longestCommonPrefix(a,3,out);assert(!strcmp(out,"fl"));
 const char *b[]={"dog","racecar","car"};longestCommonPrefix(b,3,out);assert(!strcmp(out,""));
 const char *c[]={"alone"};longestCommonPrefix(c,1,out);assert(!strcmp(out,"alone"));
 puts("Longest Common Prefix: all tests passed");return 0;
}
