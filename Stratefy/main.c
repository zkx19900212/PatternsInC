#include "Cart.h"
#include "Coupon.h"
#include <stdio.h>

int main() {
    Cart cart = CreateCart();
    AddItem(cart, 50, 3);
    AddItem(cart, 30, 2);

    int default_price = GetTotalPrice(cart);
    printf("Default price: %d\n", default_price);

    SetCoupon(cart, GetCoupon30Discount());
    int discount30_price = GetTotalPrice(cart);
    printf("30%% discount price: %d\n", discount30_price);

    SetCoupon(cart, GetCouponSpend100Save20());
    int spend100save20_price = GetTotalPrice(cart);
    printf("Spend 100 and save 20 price: %d\n", spend100save20_price);

    return 0;
}