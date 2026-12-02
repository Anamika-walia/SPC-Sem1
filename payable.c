#include <stdio.h>

int main() {
    float order, discount, payable;
    int coupon;
    scanf("%f", &order);
    scanf("%d", &coupon);
    float delivery;
    if (order >= 500)
        delivery = 0;
    else
        delivery = 40;

    if (coupon == 1) {
        discount = order*0.10;

        if (discount > 100)
            discount = 100;
    } else {
        discount = 0;
    }
    payable = order + delivery - discount;
    if (payable < 100)
        payable = 100;

    printf("%f", payable);

    return 0;
}
