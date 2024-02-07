#include "Uart.h"
#include <stdio.h>

int main() {
    char send_data[] = "abcdef";
    char receive_data[10];
    char receive_length = 0;

    Uart device = OpenUart();
    SetBaudRate(device, 9600);
    Send(device, send_data, sizeof(send_data));
    Receive(device, receive_data, &receive_length);
    CloseUart(device);

    printf("Received data: %s\n", receive_data);

    return 0;
}