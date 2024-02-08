#ifndef __UartInternal_h__
#define __UartInternal_h__

#include "Uart.h"
#include "UartState.h"

struct UartInternal {
    struct UartState* state;
};

void SwitchToState(Uart device, struct UartState* state);

#endif // __UartInternal_h__