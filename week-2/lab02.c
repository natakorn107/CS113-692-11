#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char stamp, amount;
    int stmp;
    float amtn;

    fgets(stamp, 100, stdin);
    fgets(amount, 100, stdin);
    stmp = atoi(stamp);
    amtn = atof(amount);

    int discount = 0;

    if (stmp >= 9){
        discount = 40;
        stmp -= 9;
    } else if (stmp >= 6){
        discount = 30;
        stmp -= 6;
    } else if (stmp >= 3){
        discount = 20;
        stmp -= 3;
    } else if (stmp >= 2){
        discount = 15;
        stmp -= 2;
    } else if (stmp >= 1){
        discount = 10;
        stmp -= 1;
    }
    
    printf("You get %d percents discount.\n", discount);

    float price = amtn - (discount / 100);

    printf("Total amount due is %.2f Baht.\n", price);
    printf("And you have %d stickers left.\n", stmp);

}