#ifndef __Uart_h__
#define __Uart_h__

#include <stdint.h>

typedef struct UartInternal* Uart;

Uart CreateUart();
void OpenUart(Uart device);
void SetBaudRate(Uart device, int rate);
void Send(Uart device, uint8_t* data, int length);
void Receive(Uart device, uint8_t* data, int* length);
void CloseUart(Uart device);
void DestroyUart(Uart device);

#endif // __Uart_h__