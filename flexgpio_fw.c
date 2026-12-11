/*

  flexgpio_fw.c - FlexGPIO firmware RAM image, loaded into the expander by the FlexGPIO bootloader.

  Part of grblHAL

  The image is the FlexGPIO_ram.bin output of the FlexGPIO firmware build (cmake target FlexGPIO_ram),
  committed under firmware/ with the FlexGPIO tag (git describe) it was built from in the file name.
  To update: add the new .bin to firmware/, change FLEXGPIO_FW_BIN below and delete the old .bin.

*/

#include "driver.h"

#if FLEXGPIO_ENABLE == 1 && FLEXGPIO_RAM_LOAD

#ifndef FLEXGPIO_FW_BIN
#define FLEXGPIO_FW_BIN "firmware/FlexGPIO_ram_FlexGPIO_prerelease_0530-1-gb8b9ef8.bin"
#endif

// The assembler resolves the path via the include path, which has the plugin directory.
__asm__(
    "  .section .rodata.flexgpio_fw, \"a\"\n"
    "  .balign 4\n"
    "  .global flexgpio_fw\n"
    "flexgpio_fw:\n"
    "  .incbin \"" FLEXGPIO_FW_BIN "\"\n"
    "flexgpio_fw_end:\n"
    "  .balign 4\n"
    "  .global flexgpio_fw_size\n"
    "flexgpio_fw_size:\n"
    "  .word flexgpio_fw_end - flexgpio_fw\n"
    "  .previous\n"
);

#endif
