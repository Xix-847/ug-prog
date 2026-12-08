/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(void) {
int age;
age=8;
if (age<=1){
printf("bonjour bébé !");
}
else if ((age<1)&&(age<=14)){
printf("Bonjour mes petits !");
}
else if ((age>14)&&(age>=30)){
printf("Bonjour jeune homme !");
}
else if ((age>30)&&(age<=60)){
printf("Bonjour Monsieur");
}
else if (age>60){
printf("Bonjour mamie !");
}
return 0;
}
