#include "common.h"

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
    u8 f10;
    u8 f11;
    u8 f12;
    u8 f13;
    u8 f14;
    u8 f15;
    u8 f16;
    u8 f17;
    u16 f18;
    u16 f1A;
    u16 f1C;
    u8 f1E[0x16];
    u8 f34[8];
    u8 f3C[6][4];
    s32 f54;
} Slot;
typedef struct { s32 hdr[4]; Slot slots[3]; } Save;
typedef struct { u8 a, b; } Pair;
extern Save D_800EC9F8;
extern Save D_800ECBB0;
extern Pair D_800D5150[];
extern void func_80004D34(s32, void *, s32);
extern void func_800B8FC8(s32);
extern void func_800B92D8(s32);

void func_800B8C34(s32 arg0) {
    s32 i;
    s32 j;
    s32 k;
    s32 l;

    D_800EC9F8.slots[arg0].f0 = 1;
    D_800EC9F8.slots[arg0].f4 = 1;
    D_800EC9F8.slots[arg0].f8 = 0;
    D_800EC9F8.slots[arg0].fC = 1;
    D_800EC9F8.slots[arg0].f10 = 0;
    D_800EC9F8.slots[arg0].f11 = 1;
    D_800EC9F8.slots[arg0].f12 = 0;
    D_800EC9F8.slots[arg0].f13 = 0;
    D_800EC9F8.slots[arg0].f14 = 0;
    D_800EC9F8.slots[arg0].f15 = 0;
    D_800EC9F8.slots[arg0].f16 = 0;
    D_800EC9F8.slots[arg0].f17 = 0;
    D_800EC9F8.slots[arg0].f18 = 0x5DC;
    D_800EC9F8.slots[arg0].f1A = 0xA;
    D_800EC9F8.slots[arg0].f1C = 0x960;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 4; j++) {
            D_800EC9F8.slots[arg0].f3C[i][j] = 0;
        }
    }
    for (i = 0; i < 8; i++) { D_800EC9F8.slots[arg0].f34[i] = 0; }
    for (k = 0; k < 22; k++) {
        D_800EC9F8.slots[arg0].f1E[k] = 0;
    }
    func_800B92D8(arg0);
    func_800B8FC8(arg0);
    func_80004D34(D_800D5150[arg0].b, &D_800EC9F8.slots[arg0], 0x58);
    func_80004D34(D_800D5150[arg0 + 3].b, &D_800EC9F8.slots[arg0], 0x58);
    D_800ECBB0.slots[arg0] = D_800EC9F8.slots[arg0];
}
