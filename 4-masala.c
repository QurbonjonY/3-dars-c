#include<stdio.h>
int main (){

    int hafta ;

    printf ("Hafta kunini tanlang :");
    scanf("%d",&hafta);

    if (hafta >= 1 && hafta <= 5 ){

        printf("Ish kuni !");

    }
    else if (hafta == 6 || hafta == 7){

        printf("Dam olish kuni !");

    }

    return 0;
}