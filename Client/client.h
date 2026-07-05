#ifndef CLIENT_H
#define CLIENT_H

#include <stdint.h>

int Client_Connect(const char* ip, uint16_t port);
void Client_Disconnect(void);

#endif 
