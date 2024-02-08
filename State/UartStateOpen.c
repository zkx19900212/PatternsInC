#include "UartStateOpen.h"
#include "UartStateClose.h"

#include <stdlib.h>
#include <stdio.h>

void UartStateOpen_OpenUart(Uart device);
void UartStateOpen_SetBaudRate(Uart device, int rate);
void UartStateOpen_Send(Uart device, uint8_t* data, int length);
void UartStateOpen_Receive(Uart device, uint8_t* data, int* length);
void UartStateOpen_CloseUart(Uart device);
void UartStateOpen_DestroyUart(Uart device);

static struct UartState UartStateOpen = {
    UartStateOpen_CreateUart,
    UartStateOpen_OpenUart,
    UartStateOpen_SetBaudRate,
    UartStateOpen_Send,
    UartStateOpen_Receive,
    UartStateOpen_CloseUart,
    UartStateOpen_DestroyUart,
};


const int MAX_LENGTH = 4096;
const int DEFAULT_BAUD_RATE = 115200;
static struct {
    int baud_rate;
    uint8_t* data;
    int length;
} UartStateOpen_InternalData;

struct UartState* UartStateOpen_CreateUart() {
    UartStateOpen_InternalData.baud_rate = DEFAULT_BAUD_RATE;
    UartStateOpen_InternalData.data = (uint8_t*) malloc(MAX_LENGTH);
    UartStateOpen_InternalData.length = 0;
    return &UartStateOpen;
}

void UartStateOpen_OpenUart(Uart device) {
    printf("Uart already opened. Opening again.\n");
}

void UartStateOpen_SetBaudRate(Uart device, int rate) {
    printf("Setting baud rate to %d.\n", rate);
    UartStateOpen_InternalData.baud_rate = rate;
}

void UartStateOpen_Send(Uart device, uint8_t* data, int length) {
    printf("Sending data of %d at baud rate %d:\n", length, UartStateOpen_InternalData.baud_rate);
    for(int i = 0; i < length; i++) {
        printf("%02X ", data[i]);
        if (i % 16 == 15)
            printf("\n");
    }
    if (length % 16 != 0)
        printf("\n");

    for(int i = 0; i < length; i++)
        UartStateOpen_InternalData.data[i] = data[i];
    UartStateOpen_InternalData.length = length;
}

void UartStateOpen_Receive(Uart device, uint8_t* data, int* length) {
    printf("Receiving data of %d at baud rate %d:\n", UartStateOpen_InternalData.length, UartStateOpen_InternalData.baud_rate);
    for(int i = 0; i < UartStateOpen_InternalData.length; i++) {
        printf("%02X ", UartStateOpen_InternalData.data[i]);
        if (i % 16 == 15)
            printf("\n");
    }
    if (UartStateOpen_InternalData.length % 16 != 0)
        printf("\n");
        
    for(int i = 0; i < UartStateOpen_InternalData.length; i++)
        data[i] = UartStateOpen_InternalData.data[i];
    *length = UartStateOpen_InternalData.length;
}

void UartStateOpen_CloseUart(Uart device) {
    if (UartStateOpen_InternalData.data) {
        free(UartStateOpen_InternalData.data);
    }
    SwitchToState(device, UartStateClose_CreateUart());
}

void UartStateOpen_DestroyUart(Uart device) {
    printf("Cannot destroy uart in open state. Close it first.\n");
}