#include "ClockImpl.h"
#include "ClockObserver.h"
#include "HWTimerSubject.h"

#include <stdio.h>
#include <stdlib.h>

Clock CreateClock(HWTimer hw_timer) {
    Clock clock = (Clock) malloc(sizeof(struct ClockImpl));
    clock->hw_timer = hw_timer;
    ClockUpdate(clock);
    HWTimerRegister(clock, ClockUpdate);
    return clock;
}

void ClockShowTime(Clock clock) {
    printf("%02d:%02d:%02d\n", clock->hour, clock->minute, clock->second);
}
