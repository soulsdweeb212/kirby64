#include "common.h"

typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    void *retQueue;
} IoHdr_2BD0;

typedef struct {
    IoHdr_2BD0 hdr;
    u32 dramAddr;
    u32 devAddr;
    u32 size;
} IoMesg_2BD0;

void func_8002309C(const char *, ...);
s32 func_8002D500(void *, void *, s32);
void func_80030020(u32, u32);
s32 func_800338C0(void *, IoMesg_2BD0 *, s32);
void func_80033B90(u32, u32);
extern char D_8003FF00[];
extern char D_8003FF18[];
extern s32 D_80048CDC;
extern u8 D_80048D70[];
extern u32 D_80048D88;
extern u32 D_80048D8C;
extern u32 D_80048D90;

void func_80002BD0(void *handle, u32 devAddr, u32 dramAddr, u32 size, u8 direction) {
    s32 pad;
    IoMesg_2BD0 mb;

    D_80048D88 = devAddr;
    D_80048D8C = dramAddr;
    D_80048D90 = size;
    if (direction == 1) {
        func_80030020(dramAddr, size);
    } else {
        func_80033B90(dramAddr, size);
    }
    mb.hdr.pri = 0;
    mb.hdr.retQueue = D_80048D70;
    mb.size = 0x10000;
    while (size > 0x10000) {
        mb.dramAddr = dramAddr;
        mb.devAddr = devAddr;
        if (D_80048CDC == 0 && func_800338C0(handle, &mb, direction) == -1) {
            func_8002309C(D_8003FF00, devAddr, dramAddr, size);
            while (1) {
            }
        }
        func_8002D500(D_80048D70, NULL, 1);
        size -= 0x10000;
        devAddr += 0x10000;
        dramAddr += 0x10000;
    }
    if (size != 0) {
        mb.dramAddr = dramAddr;
        mb.devAddr = devAddr;
        mb.size = size;
        if (D_80048CDC == 0 && func_800338C0(handle, &mb, direction) == -1) {
            func_8002309C(D_8003FF18, devAddr, dramAddr, size);
            while (1) {
            }
        }
        func_8002D500(D_80048D70, NULL, 1);
    }
}
