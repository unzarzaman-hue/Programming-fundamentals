#include <stdio.h>

int main(void)
{
    printf("Item:\tPen\n");
    printf("Qty:\t%d\n", 3);
    printf("Price:\t%.2f\n", 25.50);
    printf("Total:\t%.2f\n", 76.50);
    printf("Note:\tPrices include 5%% tax\n");
    printf("Thank you\n"
           "for shopping!\n");
    printf("%s bought %d pens\n", "Ali", 3);
    return 0;
}
