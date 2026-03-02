#include <stdio.h>
#include <stdint.h>
#include "memory.h"

typedef struct {
	GBA_Byte bios[MEM_16_KB];				// 16 KB
	GBA_Byte external_work_ram[MEM_256_KB]; // 256 KB
	GBA_Byte internal_work_ram[MEM_32_KB]; 	// 32 KB
	GBA_Byte palette_ram[MEM_1_KB];			//1 KB
	GBA_Byte video_ram[MEM_96_KB];			//96 KB vRAM
	GBA_Byte oam[MEM_1_KB];					//1 KB OAM


	GBA_Byte io_ram[MEM_1_KB];

	GBA_Byte* rom;
	size_t rom_size;
	
	bool skip_bios;

} GBA_Bus ;


// GBA Memory / CPU supports reading and writing Bytes, Words and Halfwords

GBA_Byte bus_read8(GBA_Bus* bus, GBA_Address addr);
GBA_Byte bus_read16(GBA_Bus* bus, GBA_Address addr);
GBA_Byte bus_read32(GBA_Bus* bus, GBA_Address addr);

void bus_write8(GBA_Bus* bus, GBA_Address addr, size_t len);
void bus_write16(GBA_Bus* bus, GBA_Address addr, size_t len);
void bus_write32(GBA_Bus* bus, GBA_Address addr, size_t len);

bool bus_load_rom(const char* path);		//TODO: Implement loading ROM feature

GBA_Byte* map_region(GBA_Bus* bus, GBA_Address addr, size_t *len);


