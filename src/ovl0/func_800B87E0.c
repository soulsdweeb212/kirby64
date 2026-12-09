#include "common.h"

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
    u8 f10[8];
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
void func_80004D00(s32, void *, s32);
void func_80004D34(s32, void *, s32);
void func_800B891C(s32);
void func_800B8E00(s32);
s32 func_800B8F34(s32);
void func_800B8FC8(s32);
void func_800B92D8(s32);

void func_800B87E0(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (D_800EC9F8.slots[i].f54 == func_800B8F34(i)) {
            func_800B92D8(i);
            func_800B8FC8(i);
            func_800B891C(i);
        } else {
            func_80004D00(D_800D5150[i + 3].b, &D_800EC9F8.slots[i], 0x58);
            if (D_800EC9F8.slots[i].f54 == func_800B8F34(i)) {
                func_80004D34(D_800D5150[i].b, &D_800EC9F8.slots[i], 0x58);
            } else {
                func_800B8E00(i);
            }
        }
        D_800ECBB0.slots[i] = D_800EC9F8.slots[i];
    }
}
