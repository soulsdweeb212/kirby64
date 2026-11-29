#include "common.h"

typedef struct { u8 pad[4]; s32 unk4; } ObjB;
typedef struct { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } Cam;
typedef struct {
    u8 pad0[0xC];
    s8 unkC;
    u8 padD[0xA];
    s8 unk17;
    u8 pad18[8];
    s32 unk20;
    u8 pad24[0x10];
    s32 unk34;
    u8 pad38[0x30];
    s16 unk68;
} Game;
extern s32 *D_8004A7C4;
extern ObjB *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern s32 D_800E8060[];
extern Game D_8012E7C0;
extern Cam *D_8022FAB0;
void func_800B2340(f32 *, s32, s32);

void func_8029B1A0(s32 a0) {
    f32 v[3];
    s32 pad;

    if (D_800E8060[*D_8004A7C4] == 0 && D_800E5F90[0] == 5) {
        D_8012E7C0.unk17 = 1;
        D_8012E7C0.unkC = 0x51;
        D_800E0D50[0] = *D_8004A7C4;
        D_800E8060[*D_8004A7C4] = 1;
        D_8012E7C0.unk68 = 1;
        if (D_800E6A10[0] == -1.0f) {
            if (D_8012E7C0.unk34 & 1) {
                D_8012E7C0.unk20 = 0;
            } else {
                D_8012E7C0.unk34 |= 1;
            }
        } else {
            D_8012E7C0.unk34 &= ~1;
        }
    }
    func_800B2340(v, D_800DFBD0[*D_8004A7C4]->unk4, 0xFFFF);
    D_8022FAB0->unk4 = v[0];
    D_8022FAB0->unk8 = D_800E2790[*D_8004A7C4] + 0.5f;
    D_8022FAB0->unkC = v[2];
}
