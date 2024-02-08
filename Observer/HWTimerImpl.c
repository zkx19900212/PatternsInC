#include "HWTimerImpl.h"
#include <stdlib.h>

HWTimer CreateHWTimer(int time) {
    HWTimer hw_timer = (HWTimer) malloc(sizeof(struct HWTimerImpl));
    hw_timer->time = time;
    return hw_timer;
}

void ManualIncrease(HWTimer hw_timer, int time) {
    hw_timer->time += time;
    HWTimerNotify();
}

int GetTime(HWTimer hw_timer) {
    return hw_timer->time;
}
