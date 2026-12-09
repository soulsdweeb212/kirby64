#include "common.h"

typedef struct {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} S_8012E7C0;
extern S_8012E7C0 D_8012E7C0;

void func_80122F6C(s32 a0, s32 a1) {
    if (a0 != 0xFFFF) {
        D_8012E7C0.unk0 = a0;
        D_8012E7C0.unk6 = D_8012E7C0.unk5;
        D_8012E7C0.unk5 = a1;
    }
}
