#include<stdio.h>
int fib(int n);
int main(){
    printf("%d", fib(7));
    return 0;
}
int fib(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    int fibnum1=fib(n-1);
    int fibnum2=fib(n-2);
    int fibn=fibnum1 + fibnum2;
 //  printf("fib of %d is :%d \n" n,fibn);
    return fibn;




} 

