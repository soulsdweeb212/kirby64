#include "common.h"

typedef struct {
    u8 unk0;
    u8 pad1[7];
    u8 unk8;
    u8 pad9[0x14 - 9];
} S8018E3D0;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3[8];
    u8 unkB;
    u8 unkC;
} S80187184;

extern S80187184 D_80187184[];
extern u8 D_8018E3C0[];
extern u8 D_8018E3C8[];
extern S8018E3D0 D_8018E3D0[];
extern u8 D_8018E425;

s32 func_80018A44(s32);
s32 func_80165F1C(s32);
s32 func_80168A04(s32, s32);
s32 func_80168A44(s32, s32);

s32 func_80168B30(s32 arg0) {
    s32 me;
    s32 other;
    s32 i;
    s32 r;
    s32 chance;

    me = func_80165F1C(arg0);
    for (i = 0; i < 4; i++) {
        other = func_80165F1C(i);
        if (i != arg0 && D_8018E3C0[i] != 0 && other != 666) {
            if (func_80168A04(me, other)) {
                if (i == D_8018E3D0[arg0].unk0) {
                    r = func_80018A44(16);
                    if (D_8018E425 == 2) {
                        chance = D_80187184[D_8018E3C8[arg0]].unkB;
                    } else {
                        chance = D_80187184[D_8018E3C8[arg0]].unk1;
                    }
                    if (r < chance) {
                        if (other < me) {
                            D_8018E3D0[arg0].unk8 = 8;
                        } else {
                            D_8018E3D0[arg0].unk8 = 7;
                        }
                        return 1;
                    }
                } else if (func_80018A44(16) < D_80187184[D_8018E3C8[arg0]].unk0) {
                    if (other < me) {
                        D_8018E3D0[arg0].unk8 = 8;
                    } else {
                        D_8018E3D0[arg0].unk8 = 7;
                    }
                    return 1;
                }
            } else if (func_80168A44(me, other)) {
                if (i == D_8018E3D0[arg0].unk0) {
                    r = func_80018A44(16);
                    if (D_8018E425 == 2) {
                        chance = D_80187184[D_8018E3C8[arg0]].unkB;
                    } else {
                        chance = D_80187184[D_8018E3C8[arg0]].unk1;
                    }
                    if (r < chance) {
                        if (me < other) {
                            D_8018E3D0[arg0].unk8 = 9;
                        } else {
                            D_8018E3D0[arg0].unk8 = 10;
                        }
                        return 1;
                    }
                } else if (func_80018A44(16) < D_80187184[D_8018E3C8[arg0]].unk0) {
                    if (me < other) {
                        D_8018E3D0[arg0].unk8 = 9;
                    } else {
                        D_8018E3D0[arg0].unk8 = 10;
                    }
                    return 1;
                }
            } else {
                r = func_80018A44(16);
                if (D_8018E425 == 2) {
                    chance = D_80187184[D_8018E3C8[arg0]].unkC;
                } else {
                    chance = D_80187184[D_8018E3C8[arg0]].unk2;
                }
                if (r < chance) {
                    D_8018E3D0[arg0].unk8 = 4;
                    return 1;
                }
            }
        }
    }
    D_8018E3D0[arg0].unk8 = 11;
    return 0;
}
