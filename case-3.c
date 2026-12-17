#include<stdio.h>
int main (){

    int ball ;
    printf("0 dan 100 gacha ball kiriting !");
    scanf ("%d",&ball);


    switch (ball){
        case 0 ... 59:
        printf("Qoniqarsiz !");
        break;

        case 60 ... 69 :
        printf("Qoniqarli !");
        break;

        case 70 ... 84 :
        printf ("Yaxshi !");
        break;

        case 85 ... 100 :
        printf("A'lo !");
        break;

        default :
        printf("Xato ball !\n Iltimos oraliqdagi ball qo'yishingizni so'raymiz ! ");


        return 0;

    }
}