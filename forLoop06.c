#include<stdio.h>
int main(){
    int number;
    scanf("%d",&number);
    int fact=1;
    for(int i=1;i<=number;i++){
        fact*=i;
    }
    printf("%d",fact);
} 