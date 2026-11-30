#include<stdio.h>

long long factit(int n){
    long long fact=1;

    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    return fact;
}

long long factrec(int n){
    if (n==0 || n==1){
        return 1;
    }

    return n*factrec(n-1);
}

int main(){
    int n;
    printf("Enter a number (1-20): ");
    scanf("%d",&n);

    if (n<0 || n>20){
        printf("Invalid num\n");
        return 1;
    }

    printf("\nFact(iterative) of %d is: %lld",n,factit(n));

    printf("\nFact(recursive) of %d is: %lld",n,factrec(n));

    return 0;
}