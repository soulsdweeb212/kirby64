#include "common.h"

typedef struct { u8 pad[0x8C]; s32 f8C; } O;
typedef struct { u8 unk0, unk1, unk2, unk3; u8 pad[0x18]; } Res;
extern s32 *D_8004A7C4;
extern s32 D_800D7154, D_8012E860;
extern O *D_800E1B50[];
extern f32 D_800E3210[], D_800EC9E4;
extern s32 D_800E8E60[], D_800E9720[], D_800E9E20[], D_800EA520[], D_800EC4A0[], D_800E9FE0[], D_800EC2E0[];
extern u32 D_8012BCA0;
extern s32 func_80110150(Res *);
extern s32 func_80110B00(Res *);
extern s32 func_80110FD4(Res *);
extern void func_80111550(s32);
extern s32 func_80111C88(s32, s32);
extern void func_80111ECC(s32);
extern s32 func_801A0D74(s32);
extern void func_800B3520(void);

void func_801A5DE8(s32 arg0) {
    O *o;
    s32 idx;
    Res res;

    o = D_800E1B50[*D_8004A7C4];
    if (D_800EC9E4 != 0.0f) {
        D_800E3210[*D_8004A7C4] = -D_800EC9E4;
    }
    if (D_800E8E60[*D_8004A7C4] != 1 && D_800E9FE0[*D_8004A7C4] != 0 && D_800EA520[*D_8004A7C4] == 1) {
        idx = *D_8004A7C4;
        func_80111550(idx);
        func_80111ECC(func_80111C88(o->f8C, *D_8004A7C4));
        if (func_80110B00(&res) == 0 && func_80110FD4(&res) == 0) {
            func_80110150(&res);
        }
        if (res.unk2 != 0) {
            D_800EC4A0[*D_8004A7C4] = 1;
        }
    }
    if (D_800E8E60[*D_8004A7C4] != 1) {
        func_801A0D74(arg0);
        D_800E9E20[*D_8004A7C4] = (D_8012BCA0 >> 19) & 0x1FF;
    }
    if (D_8012E860 == 0) {
        D_800EA520[*D_8004A7C4] = 1;
    }
    if (D_800D7154 == 0) {
        D_800EC2E0[*D_8004A7C4] = 1;
        func_800B3520();
        D_800E9E20[*D_8004A7C4] = 1;
        D_800EC4A0[*D_8004A7C4] = 1;
        D_800E9720[*D_8004A7C4] = 1;
    }
}
