#include<stdio.h>
int main(){
    int a, rev = 0, digit, temp;  
    scanf("%d",  &a);
    temp = a;  
    for(; a != 0; a /= 10) {  
        digit = a % 10;        
        rev = rev * 10 + digit;
    }
    if (temp == rev)  
        printf("Yes");  
    else  
        printf("No");
}