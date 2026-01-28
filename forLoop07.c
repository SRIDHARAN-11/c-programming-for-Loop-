#include<stdio.h>
int main(){
    int number;
    scanf("%d",&number);
    int count=0;
    for(int i=1;i<=number;i++){
        if(i%2==0){
            count+=i;
        }
    }
        printf("%d",count);
}