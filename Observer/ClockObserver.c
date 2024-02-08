#include "ClockObserver.h"

void ClockUpdate(Clock clock) {
    int time = GetTime(clock->hw_timer);
    clock->hour = (time / 3600) % 24;
    clock->minute = (time / 60) % 60;
    clock->second = time % 60;
}