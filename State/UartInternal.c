#include "UartInternal.h"
#include "UartStateClose.h"
#include <stdlib.h>
#include <stdio.h>

Uart CreateUart() {
    Uart result = (Uart) malloc(sizeof(struct UartInternal));
    result->state = UartStateClose_CreateUart();
    return result;
}

void OpenUart(Uart device) {
    device->state->OpenUart(device);
}

void SetBaudRate(Uart device, int rate) {
    device->state->SetBaudRate(device, rate);
}

void Send(Uart device, uint8_t* data, int length) {
    device->state->Send(device, data, length);
}

void Receive(Uart device, uint8_t* data, int* length) {
    device->state->Receive(device, data, length);
}

void CloseUart(Uart device) {
    device->state->CloseUart(device);
}

void DestroyUart(Uart device) {
    if (device)
        free(device);
}

void SwitchToState(Uart device, struct UartState* state) {
    device->state = state;
}