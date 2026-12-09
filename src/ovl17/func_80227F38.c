#include "common.h"

typedef struct { s32 a; s32 b; } Pair8;
void func_800AEC08(s32, s32, s32);
extern u16 D_800D6FB0;
extern s32 D_800DDC5C;
extern s32 D_800E822C;
extern Pair8 D_8022F548[];

void func_80227F38(void) {
    s32 idx;
    func_800AEC08(0x13, 3, 4);
    idx = D_800D6FB0 & 0xF;
    D_800DDC5C = D_8022F548[idx].a;
    D_800E822C = D_8022F548[idx].b;
}
