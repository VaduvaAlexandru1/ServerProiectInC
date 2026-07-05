#ifndef PACKET_H
#define PACKET_H

#include "protocol.h"

#define MAX_PACKET_SIZE 1024

typedef struct Packet {
	PacketType Type;
	int Length;
	char Data[MAX_PACKET_SIZE];
} Packet;

#endif 
