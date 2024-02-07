#include "UartInternal.h"

#include <stdlib.h>
#include <stdio.h>

Uart OpenUart() {
    Uart result = (Uart) malloc(sizeof(struct UartInternal));
    result->data = (uint8_t*) malloc(MAX_LENGTH);
    result->baud_rate = DEFAULT_BAUD_RATE;
    return result;
}

void SetBaudRate(Uart device, int rate) {
    printf("Setting baud rate to %d.\n", rate);
    device->baud_rate = rate;
}

void Send(Uart device, uint8_t* data, int length) {
    printf("Sending data of %d at baud rate %d:\n", length, device->baud_rate);
    for(int i = 0; i < length; i++) {
        printf("%02X ", data[i]);
        if (i % 16 == 15)
            printf("\n");
    }
    if (length % 16 != 0)
        printf("\n");

    for(int i = 0; i < length; i++)
        device->data[i] = data[i];
    device->length = length;
}

void Receive(Uart device, uint8_t* data, int* length) {
    printf("Receiving data of %d at baud rate %d:\n", device->length, device->baud_rate);
    for(int i = 0; i < device->length; i++) {
        printf("%02X ", device->data[i]);
        if (i % 16 == 15)
            printf("\n");
    }
    if (device->length % 16 != 0)
        printf("\n");
        
    for(int i = 0; i < device->length; i++)
        data[i] = device->data[i];
    *length = device->length;
}

void CloseUart(Uart device) {
    if (device) {
        free(device->data);
        free(device);
    }
}