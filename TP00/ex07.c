/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(void) {
int age = 18;
int joueurs = 5;
int adulte = 0;
int reservation = 1;
    if (reservation==0){
        printf("Reservation obligatoire");
    }
    else if (joueurs<2){
        printf("Groupe trop petit");
    }
    else if (joueurs>6){
        printf("Groupe trop grand");
    }
    else if (age<10){
        printf("Accès refusé");
    }
    else if ( (age>=10)&&(age<=13)&&(adulte==1)&&(joueurs<=3)){
        printf("Acces autorisé");
    }
    else if  ((age>=14)&& (age<=17)&& (joueurs>=4)){
        printf("Acces autorisé");
    }
    else if (adulte==1){
        printf("Accès autorisé");
    }
    else if (age>=18){
        printf("Accès autorisé");
    return 0;
}
}
