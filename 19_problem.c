#include<stdio.h>
int main(){
     int n;
     printf("enter the no");
     scanf("%d" , &n);
    
     
     int sum=0;
     for(int j=n ; j>=1; j--){
         sum =sum +j ;
        
         printf("sum is %d \n",sum);
         
     }
    
     return 0;











}