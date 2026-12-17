#include<stdio.h>
int main (){

    int harorat ;

    printf("Haroratni kiriting :");
    scanf("%d",&harorat);

    if (harorat<=0){
        printf("Muzlaydi!");

    }
    else {
        printf("Muzlamaydi!");
    }
    return 0;
}