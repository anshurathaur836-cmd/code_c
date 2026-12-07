#include<stdio.h>
int main(){
int  nums;
    printf("enter the no: ");
    scanf("%d" ,&nums);
    if(nums %  7 == 0){
        printf(" %d is multiple of 7\n",nums);
    }
    else {
        printf(" %d not multiple of 7\n" , nums);
    }   
        return 0;

    }
    
