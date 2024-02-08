#ifndef __CouponInternal_h__
#define __CouponInternal_h__

#include "Coupon.h"

struct CouponInternal {
    int (*CalcuateFinalPrice)(int total);
};

#endif // __CouponInternal_h__