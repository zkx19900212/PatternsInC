#include "HWTimer.h"
#include "Clock.h"

#include <stdio.h>

int main() {
    HWTimer hw_timer = CreateHWTimer(3599+3600*3);
    Clock clock = CreateClock(hw_timer);

    ClockShowTime(clock);
    ManualIncrease(hw_timer, 95);
    ClockShowTime(clock);
    
    return 0;

}