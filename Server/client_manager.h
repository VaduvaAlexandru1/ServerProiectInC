#ifndef CLIENT_MANAGER_H
#define CLIENT_MANAGER_H

#include <winsock2.h>

void ClientManager_Add(SOCKET clientSocket);
void ClientManager_Remove(SOCKET clientSocket);

#endif 