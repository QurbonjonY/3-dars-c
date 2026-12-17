#include<stdio.h>
int main (){

   
    int a ;
    printf ("Bahoni kiriting :");
    scanf("%d",&a);
    switch (a){

        case 1 :
        printf("%d-Yomon !",a);
        break;

        case 2 :
        printf("%d-Qoniqarsiz!",a);
        break;

        case 3 :
        printf("%d-Qoniqarli !",a);
        break;

        case 4 :
        printf("%d-Yaxshi !",a);
        break;

        case 5 :
        printf("%d-A'lo !",a);

        default :
        printf("%d-Xato!",a);
    }

    return 0; 
}