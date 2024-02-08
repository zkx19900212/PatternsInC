#ifndef __Clock_h__
#define __Clock_h__

#include "HWTimer.h"

typedef struct ClockImpl* Clock;

Clock CreateClock(HWTimer hw_timer);
void ClockShowTime(Clock clock);

#endif // __Clock_h__