#include<stdio.h>
int main(){
    int Digits=0,number;
    scanf("%d",&number);
    for(int i=1;number!=0;i++){
        int digit=number%10;
        Digits+=digit;
        number=number/10;
    }
    printf("%d",Digits);
}