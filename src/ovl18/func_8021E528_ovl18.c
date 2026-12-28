#include "common.h"

typedef struct {
    u8 unk0;
    u8 pad1[7];
    u16 unk8;
    u8 padA[0x1A];
} S24;

typedef struct {
    s32 unk0;
    S24 *unk4;
    u8 pad8[0x10];
} S18;

typedef struct {
    S18 *unk0;
    u8 pad4[0x18];
} S1C;

extern S1C D_8022959C[];
extern s32 D_8022BC90;
extern u8 D_8022BCD0[];
extern u8 D_8022BCD8[][4];
extern u8 D_8022BCF8[][4];
extern u8 D_8022BD18[][4];
extern u8 D_800E7650[];

void func_8000B6BC(s32);
s32 func_8021E4CC_ovl18(s32);
u8 func_8021E050_ovl18(s32, s32, s32);

void func_8021E528_ovl18(s32 arg0, s32 arg1, s32 arg2) {
    u8 v;
    s32 i;
    s32 pad;

    func_8000B6BC(D_8022959C[D_8022BC90].unk0[arg1].unk4[arg2].unk8);
    if (D_8022BCD0[arg1] == 1) {
        return;
    }
    while (1) {
        if (func_8021E4CC_ovl18(arg1) != 0) {
            break;
        }
        func_8000B6BC(1);
    }
    for (i = 0; i < 4; i++) {
        if (D_8022BCD8[arg1][i] == 0) {
            break;
        }
    }
    v = func_8021E050_ovl18(arg0, arg1, arg2);
    D_8022BCD8[arg1][i] = v;
    D_8022BCF8[arg1][i] = D_800E7650[v];
    D_8022BD18[arg1][i] = D_8022959C[D_8022BC90].unk0[arg1].unk4[arg2].unk0;
    while (1) {
        if (D_8022BCD8[arg1][i] == 0) {
            break;
        }
        if (D_800E7650[D_8022BCD8[arg1][i]] != D_8022BCF8[arg1][i]) {
            break;
        }
        func_8000B6BC(1);
    }
}
