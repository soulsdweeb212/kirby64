#include "common.h"

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x60 - 6];
    void *unk60;
} OwnerX;

void *func_8009B5E8(u8, u16);

void func_8009B6F0(OwnerX *arg0, u8 arg1) {
    arg0->unk60 = func_8009B5E8(arg1, arg0->unk4);
}
