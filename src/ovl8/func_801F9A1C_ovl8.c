#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
typedef struct { u8 pad[0x98]; void *unk98; } S98;
extern S98 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9C60[];
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AFA14(void);
extern s32 D_801CBF8C;
extern f32 D_8021D964;
extern s32 func_800B6A2C;

void func_801F9A1C_ovl8(s32 arg0) {
    S98 *p = D_800E1B50[*D_8004A7C4];
    D_800E9C60[*D_8004A7C4] = 1;
    p->unk98 = &D_801CBF8C;
    D_800DEF90[*D_8004A7C4] = &func_800B6A2C;
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800AECC0(D_800D6B10);
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8021D964;
    func_800A9EA4(0x100B2);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 3.0f;
    func_800AFA14();
}
