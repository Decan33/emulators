#include <stdio.h>
#include "bus/bus.h"

int main(void) {
	
	//Start of emulation
	
	bus_read32(NULL, 0, 42);

	return 0;
}