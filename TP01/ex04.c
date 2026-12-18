/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <math.h>
int main(void){
int a=1;int b=1;int c=1;
double x1,x2,x;
int delta; 
int racine_delta;
delta=b*b-4*a*c;
racine_delta=sqrt(delta);
if (delta>0){
    printf("Il existe 2 solutions\n");
    x1=(-b-sqrt(delta))/(2.0*a);
    x2=(-b+sqrt(delta))/(2.0*a);
    printf("x1 = %.2f\n",x1);
    printf("x2 = %.2f",x2);
}
else if (delta==0){
    printf("Il existe une unique solution\n");
    x=(-b)/(2.0*a);
    printf("x = %.2f\n",x);
}
else if (delta<0){
    printf("Il n'y a pas de solution\n");
}
    return 0;
}
