#include"stdio.h"
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#include<math.h>
int g(const void *a, const void *b){
    return (*(int*)a - *(int*)b);
}
int b[256],t;
int main(){
    int n; scanf("%d",&n); int a[n];
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    for(int i=0;i<n;i++){
        if(b[a[i]]==0) t++;
        else b[a[i]]=1;
    }
printf("%d",t);
}
