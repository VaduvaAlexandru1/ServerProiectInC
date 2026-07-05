#include "client_manager.h"
#include <stdio.h>

void ClientManager_Add(SOCKET socket) {
	printf("Client connected\n");
}

void ClientManager_Remove(SOCKET socket) {
	printf("Client disconnected\n");
}