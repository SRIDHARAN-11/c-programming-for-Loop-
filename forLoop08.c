#include<stdio.h>
int main(){
    int number;
    scanf("%d",&number);
    int reverse=0;
    for(int i=0;number>0;number=number/10){
        int digit=number%10;
        reverse=reverse*10+digit;
    }
    printf("%d",reverse);
}