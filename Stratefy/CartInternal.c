#include "CartInternal.h"
#include <stdlib.h>

Cart CreateCart() {
    Cart result = (Cart) malloc(sizeof(struct CartInternal));
    result->total_price = 0;
    result->coupon = GetCouponDefault();
    return result;
}

void SetCoupon(Cart cart, Coupon coupon) {
    cart->coupon = coupon;
}

void AddItem(Cart cart, int price, int count) {
    cart->total_price += price * count;
}

int GetTotalPrice(Cart cart) {
    return cart->coupon->CalcuateFinalPrice(cart->total_price);
}