#include "common.h"

typedef struct {
    u8 pad0[0xC];
    s8 unkC;
    u8 padD[0x17 - 0xD];
    s8 unk17;
    u8 pad18[0x20 - 0x18];
    s32 unk20;
    u8 pad24[0x34 - 0x24];
    s32 unk34;
    u8 pad38[0x3C - 0x38];
    s32 unk3C;
    u8 pad40[0x68 - 0x40];
    s16 unk68;
} S_8012E7C0;

extern s32 *D_8004A7C4;
extern s32 D_800E0D50;
extern s32 D_800E5F90;
extern f32 D_800E6A10;
extern s32 D_800DF150[];
extern S_8012E7C0 D_8012E7C0;
void func_800A7678(s32);

void func_8029A4F8(s32 arg0) {
    if (D_800E5F90 == 6) {
        D_800E0D50 = *D_8004A7C4;
        D_8012E7C0.unk17 = 1;
        D_8012E7C0.unkC = 0x50;
        D_8012E7C0.unk68 = 1;
        if (D_800E6A10 == -1.0f) {
            if (D_8012E7C0.unk34 & 1) {
                D_8012E7C0.unk20 = 0;
            } else {
                D_8012E7C0.unk34 |= 1;
            }
        } else {
            D_8012E7C0.unk34 &= ~1;
        }
        func_800A7678(0x190);
        D_800DF150[*D_8004A7C4] = 0;
    }
}
