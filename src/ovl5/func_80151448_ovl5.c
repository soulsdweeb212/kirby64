#include "common.h"

typedef struct {
    u8 pad0[4]; u8 f4; u8 f5; u8 pad6; u8 f7; u8 f8; u8 pad9; u8 fA;
    u8 padB[0x0B]; u8 f16; u8 f17; u8 pad18[0x18];
    s32 f30; u32 f34; u8 pad38[0x58]; s32 f90; u8 pad94[0xC]; s32 fA0; s32 fA4;
} G8012;
extern G8012 D_8012E7C0;
extern s32 *D_8004A7C4;
extern s32 D_800D6FA8, D_800D6FAC;
extern u16 D_800D6FB0, D_800D6FB2, D_800D6FEA;
extern s32 D_800E8920[];
extern s16 D_80198838;
extern void func_80122F6C(s32, s32);
extern s32 func_801772CC_ovl5(s32);

s32 func_80151448_ovl5(void) {
    s32 r;

    if ((D_8012E7C0.f34 & 1) || D_800D6FAC != 0) {
        D_8012E7C0.fA4 = 0;
        if (D_800D6FEA & 0x4000) {
            D_8012E7C0.fA = 1;
        }
        return 0;
    }
    if (D_8012E7C0.f17 != 0) {
        return 0;
    }
    if (D_800D6FB2 == 2) {
        if ((D_800D6FEA & 0x4000) || D_8012E7C0.fA == 1) {
            D_8012E7C0.fA = 0;
            D_8012E7C0.f7 = 0;
            D_8012E7C0.f30 = 0;
            func_80122F6C(0x17, 0x1A);
            return 9;
        }
        return 0;
    }
    if (D_800D6FAC == 0 && D_800D6FA8 == 0 && D_8012E7C0.f4 == 2) {
        if (D_800D6FEA & 0x4000) {
            func_80122F6C(0x1B, 0x19);
            return 9;
        }
        if ((D_800D6FEA & 0x3F) || D_8012E7C0.fA == 3) {
            D_8012E7C0.fA = 0;
            func_80122F6C(0x13, 0x13);
            return 9;
        }
    }
    D_8012E7C0.fA4 = 0;
    if (D_8012E7C0.fA0 == 0 && D_8012E7C0.f8 == 0 && (D_800D6FA8 | D_800D6FAC | D_800D6FB0) == 0) {
        if (D_800E8920[*D_8004A7C4] != 0) {
            if (!(D_800D6FEA & 0x400) && (D_800D6FEA & 0x3F)) {
                D_8012E7C0.fA4 = 1;
            }
        } else if (D_800D6FEA & 0x3F) {
            D_8012E7C0.fA4 = 1;
        }
        if (D_8012E7C0.fA4 != 0) {
            D_8012E7C0.fA4 = 0;
            switch (D_8012E7C0.f4) {
            case 1:
                D_8012E7C0.f7 = 0;
                func_80122F6C(0x11, 0x11);
                return 9;
            case 0:
                if (D_8012E7C0.f90 != 0 && D_8012E7C0.f5 != 0xA && D_8012E7C0.f5 != 0xB) {
                    D_8012E7C0.f7 = 0;
                    func_80122F6C(0x11, 0x11);
                    return 9;
                }
                break;
            case 2:
                break;
            }
        }
    }
    if ((D_800D6FEA & 0x4000) || D_8012E7C0.fA == 1) {
        D_8012E7C0.fA = 0;
        switch (D_8012E7C0.f4) {
        case 0:
            if (D_8012E7C0.f90 != 0) {
                if (D_8012E7C0.fA0 == 0 && (D_8012E7C0.f90 != 0xC || D_80198838 != 0)) {
                    r = func_801772CC_ovl5(D_8012E7C0.f90);
                    if (r != 0xFFFF) {
                        D_8012E7C0.f30 = 0;
                        D_8012E7C0.f16 = 0;
                        func_80122F6C(r, 0x1A);
                        return 9;
                    }
                }
            } else {
                D_8012E7C0.f30 = 0;
                D_8012E7C0.f7 = 0;
                func_80122F6C(0x18, 0x18);
                return 9;
            }
            break;
        case 1:
            func_80122F6C(0x1A, 0x19);
            return 9;
        }
        return 0;
    }
    switch (D_8012E7C0.f4) {
    case 1:
        if (D_800E8920[*D_8004A7C4] != 0 && (D_800D6FEA & 0x400)) {
            D_8012E7C0.f30 = 0;
            D_8012E7C0.f7 = 0;
            func_80122F6C(0xB, 0x10);
            return 9;
        }
    case 0:
        break;
    case 2:
        if (D_800D6FEA & 0x400) {
            D_8012E7C0.f7 = 0;
            func_80122F6C(0x12, 0x12);
            return 9;
        }
        break;
    }
    return 0;
}
