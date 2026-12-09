#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DFBD0[];
extern s32 D_8012E80C;
extern u16 D_8012E8CA;
extern s32 D_800E8AE0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_80128420[];
extern char D_80128DC0[];
extern s16 D_8012E894;
extern u8 D_80126E20[];

typedef struct {
    u16 unk0;
    u16 unk2;
    u8 pad4[0x18];
} S_80128448;
extern S_80128448 D_80128448[];

void func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800A4270(char *, ...);

void func_80122C30(void);

void func_80122A80(void);

void func_80122A10(s32 arg0) {
    if (D_8012E894 > 0 && D_8012E894 < 5) {
        func_800A8100(0, 1, D_80128420[D_8012E894], arg0);
        return;
    }
    func_800A4270(D_80128DC0, 5, D_8012E894, arg0);
}

