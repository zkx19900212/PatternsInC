#ifndef __ClockImpl_h__
#define __ClockImpl_h__

#include "Clock.h"

struct ClockImpl {
    HWTimer hw_timer;
    int hour;
    int minute;
    int second;
};

#endif // __ClockImpl_h__