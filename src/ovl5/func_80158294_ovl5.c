#include "common.h"

typedef struct {
    u8 pad0[0xC];
    u8 unkC;
    u8 padD[0x30 - 0xD];
    s32 unk30;
    u8 pad34[0x3C - 0x34];
    s32 unk3C;
    f32 unk40;
    s32 unk44;
} Struct8012E7C0;

extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern Struct8012E7C0 D_8012E7C0;
f32 func_800F951C(s32 arg0, f32 arg1, s32 arg2, f32 arg3);
void func_80122F6C(s32, s32);
s32 func_80153984_ovl5(void);

void func_80158294_ovl5(s32 *arg0) {
    f32 dist;
    s32 idx;

    func_80153984_ovl5();
    if (D_8012E7C0.unk30 == 0) {
        idx = *arg0;
        dist = func_800F951C(D_800E5F90[idx], D_800E6BD0[idx], D_8012E7C0.unk3C, D_8012E7C0.unk40);
        if (dist < 0.0f) {
            if (D_800E6A10[idx] == 1.0f) {
                D_8012E7C0.unk30 = 1;
                D_800E64D0[idx] = dist;
                D_800E6690[idx] = 0.0f;
            }
        } else if (D_800E6A10[idx] == -1.0f) {
            D_8012E7C0.unk30 = 1;
            D_800E64D0[idx] = dist;
            D_800E6690[idx] = 0.0f;
        }
    }
    if (D_8012E7C0.unk44 != 0) {
        func_80122F6C(0, 1);
        D_8012E7C0.unkC = 0;
    }
}
