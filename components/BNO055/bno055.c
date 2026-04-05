#include "bno055.h"
#include "registers.h"
#include "i2c_driver.h"

static void write_register_map_0(enum REGISTERS_MAP_0 registers);
static void write_register_map_1(enum REGISTERS_MAP_1 registers);
static void read_register();

void write_register_map_0(enum REGISTERS_MAP_0 registers) {
    i2c_write_data();
}
