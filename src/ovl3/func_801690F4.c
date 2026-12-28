#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 unk8;
    u8 pad9[7];
    u8 unk10;
    u8 unk11;
    u8 pad12[2];
} Struct8018E3D0;

extern u8 D_8018E3C8[];
extern Struct8018E3D0 D_8018E3D0[];
extern u8 D_80187188[][13];
s32 func_80018A44(s32);
s32 func_80165948(s32);
s32 func_80165F1C(s32);
s32 func_8016A61C(s32, s32);

s32 func_801690F4(s32 arg0) {
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    s32 i;
    s32 v;

    sp44 = func_80165F1C(arg0);
    switch (D_8018E3D0[arg0].unk10) {
    case 0: sp4C = 0; break;
    case 1: sp4C = 1; break;
    case 2: sp4C = 2; break;
    case 3: sp4C = 3; break;
    }
    sp40 = func_8016A61C(sp44, sp4C);
    if (sp40 != 0x29A && func_80165948(sp40) == 0 && func_80018A44(0x10) < D_80187188[D_8018E3C8[arg0]][0]) {
        D_8018E3D0[arg0].unk8 = D_8018E3D0[arg0].unk10;
        return sp4C;
    }
    switch (D_8018E3D0[arg0].unk11) {
    case 0: sp48 = 0; break;
    case 1: sp48 = 1; break;
    case 2: sp48 = 2; break;
    case 3: sp48 = 3; break;
    }
    sp3C = func_8016A61C(sp44, sp48);
    if (sp3C != 0x29A && func_80165948(sp3C) == 0 && func_80018A44(0x10) < D_80187188[D_8018E3C8[arg0]][0]) {
        D_8018E3D0[arg0].unk8 = D_8018E3D0[arg0].unk11;
        return sp48;
    }
    for (i = 0; i < 3; i++) {
        if (i != sp4C && i != sp48) {
            v = func_8016A61C(sp44, i);
            if (v != 0x29A && func_80165948(v) == 0 && func_80018A44(0x10) < D_80187188[D_8018E3C8[arg0]][0]) {
                switch (i) {
                case 0: D_8018E3D0[arg0].unk8 = 0; break;
                case 1: D_8018E3D0[arg0].unk8 = 1; break;
                case 2: D_8018E3D0[arg0].unk8 = 2; break;
                case 3: D_8018E3D0[arg0].unk8 = 3; break;
                }
                return i;
            }
        }
    }
    if (sp40 != 0x29A && func_80165948(sp40) == 1 && func_80018A44(0x10) < D_80187188[D_8018E3C8[arg0]][0]) {
        D_8018E3D0[arg0].unk8 = D_8018E3D0[arg0].unk10;
        return sp4C;
    }
    if (sp3C != 0x29A && func_80165948(sp3C) == 1 && func_80018A44(0x10) < D_80187188[D_8018E3C8[arg0]][0]) {
        D_8018E3D0[arg0].unk8 = D_8018E3D0[arg0].unk11;
        return sp48;
    }
    for (i = 0; i < 3; i++) {
        if (i != sp4C && i != sp48) {
            v = func_8016A61C(sp44, i);
            if (v != 0x29A && func_80165948(v) == 1 && func_80018A44(0x10) < D_80187188[D_8018E3C8[arg0]][0]) {
                switch (i) {
                case 0: D_8018E3D0[arg0].unk8 = 0; break;
                case 1: D_8018E3D0[arg0].unk8 = 1; break;
                case 2: D_8018E3D0[arg0].unk8 = 2; break;
                case 3: D_8018E3D0[arg0].unk8 = 3; break;
                }
                return i;
            }
        }
    }
    i = func_80018A44(4);
    D_8018E3D0[arg0].unk8 = i;
    return i;
}
