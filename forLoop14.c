#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int count =0;
    for(int i=0;n!=0;i++){
        n=n/10;
        if(n%2==0){
            count++;
        }
    }
    printf("%d",count);
}