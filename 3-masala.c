#include<stdio.h>
int main (){

    int baho1,baho2,baho3,baho4;
    float ortacha;

    printf("1-bahoni kiriting :");
    scanf("%d",&baho1);

    printf("2-bahoni kriting :");
    scanf("%d",&baho2);

    printf("3-bahoni kiriting :");
    scanf("%d",&baho3);

    printf("4-bahoni kiriting :");
    scanf("%d",&baho4);

    ortacha = (baho1+baho2+baho3+baho4)/4;

    if (ortacha>4.5 && ortacha<5 ){
        printf("Namunali!");
    }
    else if (ortacha >= 3.8 && ortacha < 4.5){

        printf("Qoniqarli !");

    }
    else if (ortacha <3.8){
        printf("Qoniqarsiz !");
    }

    return 0;
     

}