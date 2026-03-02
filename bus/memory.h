#include <stdint.h>

typedef uint8_t GBA_Byte;
typedef uint32_t GBA_Address;

#define MEM_16_KB 0x4000
#define MEM_32_KB 0x8000
#define MEM_96_KB 0x18000
#define MEM_256_KB 0x40000
#define MEM_1_KB 0x400

#define BIOS_MEM_REGION 0x00
#define WRAM_ONBOARD_MEM_REGION 0x02
#define WRAM_ONCHIP_MEM_REGION 0x03
#define IOREG_MEM_REGION 0x04
#define PRAM_MEM_REGION 0x05
#define VRAM_MEM_REGION 0x06
#define OAM_MEM_REGION 0x07
#define EXT_MEM_REGION_W0 0x08
#define EXT_MEM_REGION_W1 0x0A
#define EXT_MEM_REGION_W2 0x0C
#define SRAM_EXT_MEM_REGION_W1 0x0E
