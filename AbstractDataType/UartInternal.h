#ifndef __UartInternal_h__
#define __UartInternal_h__

#include "Uart.h"

const int MAX_LENGTH = 4096;
const int DEFAULT_BAUD_RATE = 115200;

struct UartInternal {
    int baud_rate;
    uint8_t* data;
    int length;
};

#endif // __UartInternal_h__