#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>
#include "bus.h"
#include "memory.h"


GBA_Byte bus_read8(GBA_Bus* bus, GBA_Address addr) 
{
	size_t read_len = 0;
	GBA_Byte* read_base = map_region(bus, addr, &read_len);
	if (!read_base || read_len == 0)
	{
		return 0xFF; //255
	}

	uint32_t offset = addr;
	// We want to wrap the lower bytes when going to unused space
	offset &= (uint32_t)(read_len - 1);
	
	return read_base[offset];
}

GBA_Byte bus_read16(GBA_Bus* bus, GBA_Address addr) 
{
	printf("NOT IMPLEMENTED YET");
	return 0xFF;
}

GBA_Byte bus_read32(GBA_Bus* bus, GBA_Address addr) 
{
	printf("NOT IMPLEMENTED YET");
	return 0xFF;
}

void bus_write8(GBA_Bus* bus, GBA_Address addr, size_t len) 
{
	printf("NOT IMPLEMENTED YET");
}

void bus_write16(GBA_Bus* bus, GBA_Address addr, size_t len) 
{
	printf("NOT IMPLEMENTED YET");

}
void bus_write32(GBA_Bus* bus, GBA_Address addr, size_t len) {
	printf("NOT IMPLEMENTED YET");
}

bool bus_load_rom(const char* path) {
	printf("NOT IMPLEMENTED YET");
	return true;
}		//TODO: Implement loading ROM feature

GBA_Byte* map_region(GBA_Bus* bus, GBA_Address addr, size_t *len) {

	switch (addr >> 24) {
		case BIOS_MEM_REGION:
			*len = bus->skip_bios ? 0 : sizeof(bus->bios);
			return bus->bios;
		case WRAM_ONBOARD_MEM_REGION:
			*len = sizeof(bus->external_work_ram);
			return bus->external_work_ram;
		case WRAM_ONCHIP_MEM_REGION:
			*len = sizeof(bus->external_work_ram);
			return bus->external_work_ram;
		case IOREG_MEM_REGION:
			*len = sizeof(bus->io_ram);
			return bus->io_ram;
		case PRAM_MEM_REGION:
			*len = sizeof(bus->palette_ram);
			return bus->palette_ram;
		case VRAM_MEM_REGION:
			*len = sizeof(bus->video_ram);
			return bus->video_ram;
		case OAM_MEM_REGION:
			*len = sizeof(bus->oam);
			return bus->oam;
		case EXT_MEM_REGION_W0:
		case EXT_MEM_REGION_W1:
		case EXT_MEM_REGION_W2:
		case SRAM_EXT_MEM_REGION_W1:
			*len = bus->rom_size;
			return bus->rom;
		default:
			*len = 0;
			return NULL;
	}

}