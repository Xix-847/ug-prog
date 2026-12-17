/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int main(){
int somme=0;
int i=0;
int number=8;
while (i<number){
    i++;
}
for (int i=1; i <= number; i++) {
    somme+= i;
    printf("%d",i);
    if (i<number)
    printf("+");
}
printf("=%d\n",somme);
    return 0;
}

