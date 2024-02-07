#ifndef __Uart_h__
#define __Uart_h__

#include <stdint.h>

typedef struct UartInternal* Uart;

Uart OpenUart();
void SetBaudRate(Uart device, int rate);
void Send(Uart device, uint8_t* data, int length);
void Receive(Uart device, uint8_t* data, int* length);
void CloseUart(Uart device);

#endif // __Uart_h__