#include "server.h"
#include <stdio.h>

int Server_Start(uint16_t port) {
	printf("Server started on port %u\n", port);

	return 0;
}

void Server_Stop(void) {
	printf("Server stopped\n");
}