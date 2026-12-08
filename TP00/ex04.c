/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(void) {
int T=903219;int heures;int minutes;int secondes;
heures=T/3600;
minutes=(T%3600)/60;
secondes=T%60;
printf("%dheures\n",heures);
printf("%dminutes\n",minutes);
printf("%dsecondes\n",minutes);
return 0;
}
