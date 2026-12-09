#include "common.h"

typedef struct AllocHdr {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} AllocHdr;

void func_800A8564(u32 ptr, s32 arg1) {
    AllocHdr *h = (AllocHdr *)(ptr - 0x10);
    h->unkC += arg1;
}


