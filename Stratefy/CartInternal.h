#ifndef __CartInternal_h__
#define __CartInternal_h__

#include "Cart.h"
#include "CouponInternal.h"

struct CartInternal {
    int total_price;
    Coupon coupon;
};

#endif // __CartInternal_h__