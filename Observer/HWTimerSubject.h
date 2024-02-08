#ifndef __HWTimerSubject_h__
#define __HWTimerSubject_h__

#include "HWTimerObserverInterface.h"

void HWTimerRegister(void* instance, UpdateFunction update);
void HWTimerNotify();

#endif // __HWTimerSubject_h__