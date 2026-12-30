#include <stdio.h>

int main(void)
{


    printf("Item:\tPen\n");
    printf("Qty:\t%d\n", 3);
    printf("Price:\t%.2f\n", 25.5);
    printf("Total:\t%.2f\n", 3 * 25.5);
    printf("Note:\tPrices include 5%% tax\n");
    printf("Thank you\nfor shopping!\n");
    printf("%s bought %d pens\n", "Ali", 3);

    return 0;
}
