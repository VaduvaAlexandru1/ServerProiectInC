#ifndef SERVER_H
#define SERVER_H

#include <stdint.h>

int Server_Start(uint16_t port);
void Server_Stop(void);

#endif 