#include<stdio.h>

int main(){
int B,A,C;
printf("ENTER B,A,C");
scanf("%d %d %d",&B,&A,&C);
/*5    WE ALSO USE THIS
int A;
printf("ENTER NO. A");
scanf("%d",&A);

int C;
printf("ENTER NO C : ");
scanf("%d", &C);*/

int D =(B*B -4*A*C)^(1/2);
printf("DISCRIMINENT = %d", D);
return 0;



}