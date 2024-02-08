#ifndef __HWTimer_h__
#define __HWTimer_h__

typedef struct HWTimerImpl* HWTimer;

HWTimer CreateHWTimer(int time);
void ManualIncrease(HWTimer hw_timer, int time);
int GetTime(HWTimer hw_timer);

#endif // __HWTimer_h__