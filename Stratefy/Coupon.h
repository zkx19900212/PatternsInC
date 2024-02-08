#ifndef __Coupon_h__
#define __Coupon_h__

typedef struct CouponInternal* Coupon;

Coupon GetCouponDefault();
Coupon GetCoupon30Discount();
Coupon GetCouponSpend100Save20();

#endif // __Coupon_h__