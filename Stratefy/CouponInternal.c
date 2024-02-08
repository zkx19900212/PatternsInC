#include "CouponInternal.h"

static int CouponImplDefault(int price) {
    return price;
}

static int CouponImpl30Discount(int price) {
    return price * 0.7;
}

static int CouponImplSpend100Save20(int price) {
    return price - ((int) price / 100) * 20;
}


static struct CouponInternal CouponDefault = {
    CouponImplDefault,
};

static struct CouponInternal Coupon30Discount = {
    CouponImpl30Discount,
};

static struct CouponInternal CouponSpend100Save20 = {
    CouponImplSpend100Save20,
};


Coupon GetCouponDefault() {
    return &CouponDefault;
}

Coupon GetCoupon30Discount() {
    return &Coupon30Discount;
}

Coupon GetCouponSpend100Save20() {
    return &CouponSpend100Save20;
}
