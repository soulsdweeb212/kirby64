#include "common.h"

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 pad4[8];
    s32 unkC;
    u8 pad10[0xC];
} Struct801D7330;

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E83E0[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
s32 func_80110150(void *);
void func_8019EBCC(s32);
s32 func_801A0244(s32);
void func_801A3BA4(void);
void func_801A3E80(s32);

s32 func_801D7330_ovl8(void) {
    s32 val;
    u8 *sp48;
    Struct801D7330 sp2C;

    sp48 = D_800E1B50[*D_8004A7C4];
    if (func_80110150(&sp2C) != 0) {
        D_800E83E0[*D_8004A7C4] = sp2C.unk2;
        sp48[0x43] = sp2C.unk3;
        sp48[0x3E] = sp2C.unk0;
        sp48[0x3F] = sp2C.unk1;
        sp48[0x3A] = sp2C.unkC;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        sp48[0x43] = 0;
        ((s8 *)sp48)[0x3A] = -1;
    }
    val = D_800E83E0[*D_8004A7C4];
    switch (val) {
    case 1:
        if (func_801A0244(sp2C.unkC) != -1) {
            D_800E83E0[*D_8004A7C4] = 0x12;
            func_800A7678(0xF4);
            *(s32 *)(sp48 + 0x94) = 0;
            sp48[0x40] = 1;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
            return 1;
        }
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
        return 1;
    case 2:
        func_8019EBCC(D_800DE350[*D_8004A7C4]);
        func_801A3BA4();
        return 1;
    default:
        return 0;
    }
}
