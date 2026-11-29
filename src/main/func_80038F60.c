#include "common.h"

typedef struct { u16 type; u8 status; u8 errnum; } ContStatus;
typedef struct { u8 txsize; u8 rxsize; u8 cmd; u8 address; u8 data[8]; } EepFormat;
extern u8 D_80098AF0;
extern u8 D_8009B500;
extern void func_8002D500(void *, void *, s32);
extern void func_8002F460(void);
extern void func_8002F4A4(void);
extern s32 func_8002FA34(void *, ContStatus *);
extern s32 func_800304E0(s32, void *);
extern void func_80039124(u8);

s32 func_80038F60(void *mq, u8 address, u8 *buffer) {
    s32 ret = 0;
    s32 i = 0;
    u16 type;
    u8 *ptr;
    ContStatus sdata;
    EepFormat eepromformat;

    ptr = &D_8009B500;
    func_8002F460();
    ret = func_8002FA34(mq, &sdata);
    if (ret == 0) {
        type = sdata.type & 0xC000;
        switch (type) {
            case 0x8000:
                if (address >= 0x40) {
                    ret = -1;
                }
                break;
            case 0xC000:
                if (address >= 0x100) {
                    ret = -1;
                }
                break;
            default:
                ret = 8;
        }
    }
    if (ret != 0) {
        func_8002F4A4();
        return ret;
    }
    while (sdata.status & 0x80) {
        func_8002FA34(mq, &sdata);
    }
    func_80039124(address);
    ret = func_800304E0(1, &D_8009B500);
    func_8002D500(mq, NULL, 1);
    ret = func_800304E0(0, &D_8009B500);
    D_80098AF0 = 4;
    func_8002D500(mq, NULL, 1);
    for (i = 0; i < 4; i++) {
        ptr++;
    }
    eepromformat = *(EepFormat *)ptr;
    ret = (eepromformat.rxsize & 0xC0) >> 4;
    if (ret == 0) {
        for (i = 0; i < 8; i++) {
            *buffer++ = eepromformat.data[i];
        }
    }
    func_8002F4A4();
    return ret;
}
