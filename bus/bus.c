#include <stdio.h>
#include <stdbool.h>
#include "bus.h"


GBA_Byte* bus_read8(GBA_Bus* bus, GBA_Address addr, size_t len) 
{
	printf("NOT IMPLEMENTED YET");
	return NULL;
}

GBA_Byte* bus_read16(GBA_Bus* bus, GBA_Address addr, size_t len) 
{
	printf("NOT IMPLEMENTED YET");
	return NULL;
}

GBA_Byte* bus_read32(GBA_Bus* bus, GBA_Address addr, size_t len) 
{
	printf("NOT IMPLEMENTED YET");
	return NULL;
}

GBA_Byte* bus_write8(GBA_Bus* bus, GBA_Address addr, size_t len) 
{
	printf("NOT IMPLEMENTED YET");
	return NULL;
}
GBA_Byte* bus_write16(GBA_Bus* bus, GBA_Address addr, size_t len) 
{
	printf("NOT IMPLEMENTED YET");
	return NULL;
}
GBA_Byte* bus_write32(GBA_Bus* bus, GBA_Address addr, size_t len) {
	printf("NOT IMPLEMENTED YET");
	return NULL;
}

bool bus_load_rom(const char* path) {
	printf("NOT IMPLEMENTED YET");
	return true;
}		//TODO: Implement loading ROM feature