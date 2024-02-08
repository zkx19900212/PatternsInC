#ifndef __UartState_h__
#define __UartState_h__

#include "UartInternal.h"

struct UartState {
    struct UartState* (*CreateUart)();
    void (*OpenUart)(Uart device);
    void (*SetBaudRate)(Uart device, int rate);
    void (*Send)(Uart device, uint8_t* data, int length);
    void (*Receive)(Uart device, uint8_t* data, int* length);
    void (*CloseUart)(Uart device);
    void (*DestroyUart)(Uart device);
};

#endif // __UartState_h__