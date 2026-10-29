#include<stdio.h>
float percentage(float s ,float m,float sn);
int main(){
    float m=77;
    float s=88;
    float sn=99;
    printf("percentage is %f",percentage(s,m,sn));
    return 0;
}
float percentage(float s,float m,float sn){
    return(( s+m+sn)/3) ;
}

