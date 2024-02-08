#ifndef __Cart_h__
#define __Cart_h__

#include "Coupon.h"

typedef struct CartInternal* Cart;

Cart CreateCart();
void SetCoupon(Cart cart, Coupon coupon); 
void AddItem(Cart cart, int price, int count);
int GetTotalPrice(Cart cart);

#endif // __Cart_h__