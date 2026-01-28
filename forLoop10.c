#include<stdio.h>
int main(){
    int fibonacci,n;
    scanf("%d",&n);
    int t1=0,t2=1;
    for(int i=1;i<=n;++i){
        printf("%d ",t1);
        fibonacci=t1+t2;
        t1=t2;
        t2=fibonacci;
    }
    printf("%d",fibonacci);
}