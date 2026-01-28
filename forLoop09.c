#include<stdio.h>
int main(){
    int number;
    scanf("%d",&number);
    for(int count=0;number!=0;count++){
        number=number/10;
    }
    printf("%d",count);
}