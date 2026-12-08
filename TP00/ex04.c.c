/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(void) {
int T;int h;int min;int sec;
T=903219;
h=T/3600;
min=(T%3600)/60;
sec=T%60;
printf("%d\n",h);
printf("%d\n",min);
printf("%d\n",sec);
return 0;
}
