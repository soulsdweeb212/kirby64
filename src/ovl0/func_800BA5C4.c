#include "common.h"

typedef struct {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    u8 f10;
    u8 f11;
    u8 pad12[0xC];
    u8 f1E[0x16];
    u8 f34[8];
    u8 f3C[6][4];
    s32 f54;
} Slot;
typedef struct { s32 hdr[4]; Slot slots[3]; } Save;
typedef struct { u8 a, b; } Pair;
extern Save D_800EC9F8;
extern Pair D_800D5150[];
extern void func_80004D34(s32, void *, s32);
extern void func_800B8C34(s32);
extern void func_800B8FC8(s32);
extern void func_800B92D8(s32);

void func_800BA5C4(s32 arg0) {
    s32 i;
    s32 j;
    s32 k;
    s32 l;

    if (D_800EC9F8.slots[arg0].f4 == 0x99999999 || D_800EC9F8.slots[arg0].f4 >= 6) {
        func_800B8C34(arg0);
    }
    if (D_800EC9F8.slots[arg0].f0 != 8 || D_800EC9F8.slots[arg0].f4 != 1) {
        D_800EC9F8.slots[arg0].f0 = 8;
        D_800EC9F8.slots[arg0].f4 = 1;
        D_800EC9F8.slots[arg0].f8 = 0;
        D_800EC9F8.slots[arg0].f10 = 0;
        D_800EC9F8.slots[arg0].fC = -1;
        D_800EC9F8.slots[arg0].f11 = 1;
        for (i = 0; i < 6; i++) {
            for (j = 0; j < 4; j++) {
                D_800EC9F8.slots[arg0].f3C[i][j] = 7;
            }
        }
        D_800EC9F8.slots[arg0].f3C[0][3] = D_800EC9F8.slots[arg0].f3C[5][3] = 0;
        for (i = 0; i < 8; i++) { D_800EC9F8.slots[arg0].f34[i] = 0; }
        for (i = 0; i < 7; i++) { D_800EC9F8.slots[arg0].f34[i] = 1; }
        for (k = 0; k < 21; k++) { D_800EC9F8.slots[arg0].f1E[k] = 0x55; }
        func_800B92D8(arg0);
        func_800B8FC8(arg0);
        func_80004D34(D_800D5150[arg0].b, &D_800EC9F8.slots[arg0], 0x58);
        func_80004D34(D_800D5150[arg0 + 3].b, &D_800EC9F8.slots[arg0], 0x58);
    }
}
