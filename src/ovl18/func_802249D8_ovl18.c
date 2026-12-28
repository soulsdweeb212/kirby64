#include "common.h"

typedef struct { u8 u0; u8 u1; u8 u2; u8 u3; u8 p4[4]; s32 f8; s32 fC; f32 x, y, z; } R;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_8022A4E4;
void func_800B1EC8(s32, void *);
s32 func_80110150(R *);
s32 func_80110B00(R *);
s32 func_80110FD4(R *);
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
void func_802245E0_ovl18(s32 arg0);

void func_802249D8_ovl18(s32 arg0) {
    s32 pad;
    R r;
    s32 id;

    id = *D_8004A7C4;
    if (D_800E9C60[id] == 1) {
        func_80111550(id ^ 0);
        func_80111ECC(func_80111C88(&D_8022A4E4, *D_8004A7C4));
        if (func_80110B00(&r) == 0 && func_80110FD4(&r) == 0) {
            func_80110150(&r);
        }
    }
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_802245E0_ovl18);
    }
}
