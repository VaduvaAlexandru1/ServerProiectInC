#include <winsock2.h>
#include <stdio.h>

#pragma comment(lib,"ws2_32.lib")

int main(int argc, char* argv[]) {

#pragma region Fields

	WSADATA wsaData;
	SOCKET server_socket;
	struct sockaddr_in server;;
#pragma endregion


	printf("Initializing server socket..");
	memset(&server, 0, sizeof(server));

	if (WSAStartup(MAKEWORD(2, 2), &wsaData) != 0) {
		printf("\nFailed to initialize socket");
		return 1;
	}

	printf("Socket initialized");
	if ((server_socket = socket(AF_INET, SOCK_STREAM, 0)) == INVALID_SOCKET)
		printf("Could not create socket : %d", WSAGetLastError());

	printf("\nSocket was created");

	server.sin_family = AF_INET;
	server.sin_port = htons(80);

	inet_pton(
		AF_INET,
		"142.251.13.102",
		&server.sin_addr
	);

	if (connect(server_socket, (struct sockaddr*)&server, sizeof(server)) == SOCKET_ERROR) {
		printf("\nConnection failed. Error: %d\n", WSAGetLastError());
		return 1;
	}

	puts("\nConnected to the server");
	return 0;
}