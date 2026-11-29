#include "common.h"

typedef struct { u32 ramarray[15]; u32 pifstatus; } PifRam;
typedef struct { u8 txsize; u8 rxsize; u8 cmd; u8 address; u8 data[8]; } EepromFormat;
extern PifRam D_8009B500;
void func_80039124(u8 address) {
    u8 *ptr = (u8 *)&D_8009B500.ramarray;
    EepromFormat eepromformat;
    s32 i;
    D_8009B500.pifstatus = 1;
    eepromformat.txsize = 2;
    eepromformat.rxsize = 8;
    eepromformat.cmd = 4;
    eepromformat.address = address;
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    *(EepromFormat *)ptr = eepromformat;
    ptr += sizeof(EepromFormat);
    ptr[0] = 0xFE;
}
