#include<stdio.h>
int main (){

    int valyuta , raqam , sumda;
    int dollar_kurs = 12000 ;
    int rubl_kurs = 130;
    int funt_kurs = 15000;
    int tenge_kurs = 25;

    printf("Iltimos kerakli bo'limni tanlang :\n");
    printf("1-dollar\n");
    printf("2-rubl\n");
    printf("3-funt\n");
    printf("4-tenge\n");
    scanf("%d",&valyuta);


    switch (valyuta){

        case 1 :
        printf("Necha dollar almashtirmoqchisiz ?");
        scanf("%d",&raqam);
        sumda = raqam * dollar_kurs ;
        printf("%d dollar = %d so'm\n", raqam , sumda );
        break ;


        case 2 :
        printf("Necha rubl almashtirmoqchisiz ?\n");
        scanf("%d",&raqam);
        sumda = raqam * rubl_kurs;
        printf("%d rubl = %d so'm\n", raqam , sumda);
        break ;

        case 3 :
        printf("Necha funt almashma qilmoqchisiz ?");
        scanf ("%d",&raqam);
        sumda = raqam * funt_kurs ;
        printf("%d funt = %d so'm\n",raqam , sumda);
        break ;

        case 4:
        printf("Necha tenge almashma qilmoqchisiz ?");
        scanf ("%d",&raqam );
        sumda = raqam * tenge_kurs ;
        printf("%d tenge = %d so'm\n" , raqam , sumda );
        break ;


    }

    return 0 ;

}