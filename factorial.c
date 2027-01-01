#include<stdio.h>
int main(){
    int n,i;
    unsigned long long fac = 1;
    printf("Enter a positive integer : ");
    scanf("%d",&n);
    if(n < 0){
        printf("Error! Factorial is not possible");
    }
    else{
        for(i = 2;i <= n;i++){
            fac *= i;
        }
    }
    printf("Factorial of %d = %llu",n,fac);
    return 0;
}