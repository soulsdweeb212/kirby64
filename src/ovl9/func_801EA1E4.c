#include "common.h"

typedef struct { char pad[0x3C]; u8 unk3C; } Obj;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern Obj *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
extern s32 func_8019BD38();
extern s32 func_8019A900(s32 *);
extern void func_8019BC34(f32);
extern void func_800B1EC8(s32, void *);
extern void func_801EA4C0(s32);
extern void func_801E91B0();

void func_801EA1E4(s32 arg0) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    f32 f;
    s32 sp24;
    if (D_800E9E20[*D_8004A7C4] == 0 && func_8019BD38() != 0) {
        D_800E9E20[*D_8004A7C4] = 1;
        D_800E64D0[*D_8004A7C4] = 0.0f;
        if (func_8019A900(&sp24) != 0) {
            f = (f32)sp24;
            if (f != D_800E6A10[*D_8004A7C4] && o->unk3C == 0) {
                D_800E6A10[*D_8004A7C4] = f;
            }
        }
        func_8019BC34(120.0f);
    }
    if (D_800E9E20[*D_8004A7C4] == 2) {
        func_801EA4C0(D_800E9E20[*D_8004A7C4]);
    }
    if (D_800E9E20[*D_8004A7C4] == 3) {
        D_800DDC50[*D_8004A7C4] = 5;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E91B0);
    }
}
