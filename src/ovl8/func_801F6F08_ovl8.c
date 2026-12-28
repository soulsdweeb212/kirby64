#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern s32 D_800DE350[];
extern void *D_800DF310[];
extern u8 *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
extern s32 D_800EA360[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AA7D0(s32 a0, f32 a1, u16 a2);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AFA14(void);

extern s32 D_801CBE24;
extern f32 D_8021D928;
extern s32 func_801F6E50_ovl8;

void func_801F6F08_ovl8(s32 arg0) {
    u8 *obj;
    u8 *sp30;

    sp30 = *(u8 **)(D_800DFBD0[*D_8004A7C4] + 0x10);
    obj = D_800E1B50[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0;
    D_800EA360[*D_8004A7C4] = 0x57;
    *(s32 **)(obj + 0x98) = &D_801CBE24;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8021D928;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800A9EA4(0x10065);
    D_800DF310[*D_8004A7C4] = &func_801F6E50_ovl8;
    while (D_800E9FE0[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
        D_800EA360[*D_8004A7C4]--;
        if (D_800EA360[*D_8004A7C4] == 0) {
            D_800E9FE0[*D_8004A7C4] = 1;
            if (D_800DE350[D_800EA1A0[*D_8004A7C4]] != 0) {
                D_800E9FE0[D_800EA1A0[*D_8004A7C4]] = 1;
            }
        }
    }
    func_800AECC0(D_800D6B10);
    sp30[0x54] = 0;
    func_800AA7D0(0x10065, 85.0f, 1);
    D_800E9AA0[*D_8004A7C4] = 1;
    func_800AA864(0x10067, 2);
    D_800E9AA0[*D_8004A7C4] = 2;
    func_800AFA14();
}
