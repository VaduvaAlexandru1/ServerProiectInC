#include "client.h"
#include <stdio.h>

int Client_Connect(const char* ip, uint16_t port) {
	printf("Connecting to %s:%u\n", ip, port);

	return 0;
}

void Client_Disconnect(void) {
	printf("Disconnected\n");
}