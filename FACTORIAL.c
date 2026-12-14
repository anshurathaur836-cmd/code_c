#include<stdio.h>
int main(){
    int a;
     printf("enter the no: ");
    scanf("%d",&a);

    int fact=1;
    for(int i=1 ;i<=a ;i++ ){
        fact=fact*i;
        

    }        printf("fact of %d is %d ",a,fact);



    return 0;
}