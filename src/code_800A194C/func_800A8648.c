#include "common.h"

typedef struct AllocHdr {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} AllocHdr;

void func_800A8564(void *ptr, s32 arg1) {
    AllocHdr *h = (AllocHdr *)ptr - 1;
    h->unkC += arg1;
}

void func_800A8540(void *ptr) {
    AllocHdr *h = (AllocHdr *)ptr - 1;
    h->unkC &= 0xFFFFFF;
}

void func_800A8518(void *ptr) {
    AllocHdr *h = (AllocHdr *)ptr - 1;
    h->unkC &= 0xFFFFFF;
    h->unkC |= 0x99000000;
}

extern s32 D_800D7BF0[4];
extern s32 D_800D7C00[4];
s32 func_800A86C8(s32, s32 *, s32 *);

s32 func_800A8648(void) {
    s32 i;
    s32 sum = 0;

    for (i = 0; i < 4; i++) {
        sum += func_800A86C8(i, &D_800D7BF0[i], &D_800D7C00[i]);
    }
    return sum;
}
