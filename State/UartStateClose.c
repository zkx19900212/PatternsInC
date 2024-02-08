#include "UartStateClose.h"
#include "UartStateOpen.h"

#include <stdlib.h>
#include <stdio.h>

void UartStateClose_OpenUart(Uart device);
void UartStateClose_SetBaudRate(Uart device, int rate);
void UartStateClose_Send(Uart device, uint8_t* data, int length);
void UartStateClose_Receive(Uart device, uint8_t* data, int* length);
void UartStateClose_CloseUart(Uart device);
void UartStateClose_DestroyUart(Uart device);

static struct UartState UartStateClose = {
    UartStateClose_CreateUart,
    UartStateClose_OpenUart,
    UartStateClose_SetBaudRate,
    UartStateClose_Send,
    UartStateClose_Receive,
    UartStateClose_CloseUart,
    UartStateClose_DestroyUart,
};

struct UartState* UartStateClose_CreateUart() {
    return &UartStateClose;
}

void UartStateClose_OpenUart(Uart device) {
    printf("Close state. Opening Uart.\n");
    SwitchToState(device, UartStateOpen_CreateUart());
}

void UartStateClose_SetBaudRate(Uart device, int rate) {
    printf("Invalid command. Setting baud rate while uart is closed.\n");
}

void UartStateClose_Send(Uart device, uint8_t* data, int length) {
    printf("Invalid command. Setting data while uart is closed.\n");
}

void UartStateClose_Receive(Uart device, uint8_t* data, int* length) {
    printf("Invalid command. Setting data while uart is closed.\n");
}

void UartStateClose_CloseUart(Uart device) {
    printf("Uart already closed. Closing again.\n");
}

void UartStateClose_DestroyUart(Uart device) {
    printf("Destroying Uart.");
}