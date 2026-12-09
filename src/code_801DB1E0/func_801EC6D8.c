#include "common.h"

typedef struct { u8 pad[0x98]; void *unk98; } UnkE1B50;
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800B3520(void);
void func_800B79F4(void);
void func_800BC1FC(s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern UnkE1B50 *D_800E1B50[];
extern f32 D_800E4C50[];
extern f32 D_800E6A10[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
extern u8 D_801F4148[];

void func_801EC6D8(s32 arg0) {
    UnkE1B50 *s = D_800E1B50[*D_8004A7C4];

    D_800DEF90[*D_8004A7C4] = func_800B79F4;
    D_800DDFD0[*D_8004A7C4] = 0;
    s->unk98 = D_801F4148;
    func_800AA018(0x102B4);
    func_800AA018(0x102B5);
    func_800B3520();
    D_800E7CE0[*D_8004A7C4] = 0x4E;
    D_800E4C50[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (-1.5707964f);
    func_8000B6BC(0x1E);
    func_800BC1FC(D_800E7B20[*D_8004A7C4]);
    func_8000B6BC(0x30);
    for (D_800E9560[*D_8004A7C4] = 1; D_800E9560[*D_8004A7C4] < 5; D_800E9560[*D_8004A7C4]++) {
        D_800E4C50[*D_8004A7C4] = -(1.5707964f - 0.2617994f * D_800E9560[*D_8004A7C4]) * D_800E6A10[*D_8004A7C4];
        func_8000B6BC(1);
    }
    D_800E4C50[*D_8004A7C4] = -0.5235988f * D_800E6A10[*D_8004A7C4];
    D_800E98E0[*D_8004A7C4] = 2;
    D_800DDC50[*D_8004A7C4] = 8;
}
