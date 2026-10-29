#include <stdio.h>
int fact(int n);

int main() {
    printf("factorial is :%d",fact(5));
    return 0;

}
int fact(int n){
    if(n==1){
        return 1;
    
    }
    int factNUM1=fact(n-1);
    int factA=factNUM1*n;
    return factA;

}