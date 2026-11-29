#include "common.h"

typedef struct { u16 pad0; u16 unk2; } GObjC2;
void func_8000B6BC(s32);
void func_800A5B14(s32, s32, s32, s32, s32);
void func_800ACBDC(s32);
void func_800AF8C0(u32, s32, s32, s32);
void func_800AF920(s32);
void func_800B1900(u16);
extern s32 *D_8004A7C4;
extern u32 D_800D552C[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];

void f_filler(void) {
}

void func_800BC328(s32 arg0) {
    u32 *p;
    s32 i;

    i = D_800E9E20[*D_8004A7C4];
    p = &D_800D552C[i];
    D_800E25D0[*D_8004A7C4] = p[0];
    D_800E2790[*D_8004A7C4] = p[1];
    func_800AF8C0(p[2], 10, 6, i);
    func_800A5B14(arg0, 0xD0, 0xB0, 0x80, 0xFF);
    while (1) {
        if (D_800E9C60[D_800E0D50[*D_8004A7C4]] != 0) {
            func_800ACBDC(arg0);
            func_800B1900(((GObjC2 *)D_8004A7C4)->unk2);
        }
        i = 0;
        if (D_800E9AA0[D_800E0D50[*D_8004A7C4]] != 0) {
            i = 1;
        }
        func_800AF920(i);
        func_8000B6BC(1);
    }
}
