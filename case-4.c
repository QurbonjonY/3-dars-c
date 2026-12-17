#include<stdio.h>
int main (){

    int months;

    printf("Raqamni tanlang shunga qarab biz sizga ushbu oyda necha kun borligini aniqlab beramiz !");
    scanf ("%d",&months);

    switch (months){

        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
        printf("Siz tanlagan oy raqami 31 kundan iborat !");
        break;

        case 2:
        printf("Bu oy 28/29 kundan iborat !");
        break;

        case 4:
        case 6:
        case 9:
        case 11:
        printf("Siz tanlagan oy 30 kundan iborat !");
        break;

        default :
        printf("Yil 12 oydan iborat !\n Iltimos raqamni 1 dan 12 gacha tanlang !\n");

        return 0;

    }
}