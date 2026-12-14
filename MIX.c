#include<stdio.h>
int main(){
    int marks;
    printf("ENTER MARKS (1-100) : ");
    scanf("%d",  &marks);


    if ( marks<= 10){
        printf(" fail  \n");
    }
    else if(marks >=10  && marks<=30){
        printf("avg* \n"); 
    }
    else if (marks>30 && marks<50){
        printf("avg*");
    }
    else if(marks>=50 && marks<=80){
        printf("good");
    }
   
    else if(marks>100 ){
        printf("wrong marks");

    }
    else{
        printf("very good");
    }
       
    return 0;

}
