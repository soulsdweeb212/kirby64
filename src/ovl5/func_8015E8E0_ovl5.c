#include "common.h"

typedef struct {
    u8 pad[0x5C];
} S_80197F60;
typedef struct {
    u8 pad[0x20];
} S_801982F8;

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern s32 D_800E0D50[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8060[];
extern s32 D_800E8760[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern void *D_800EA360[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern u8 D_8012E7D6;
extern s32 D_80192EB8;
extern f32 D_8019709C;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];

void func_8000B6BC(s32);
void func_800A77E8(void *arg0, void *arg1, void *arg2);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_800B4954(void);
void func_801230E8(s32, s32, s32);
void func_80154648_ovl5(s32, S_80197F60 *, S_801982F8 *);
void func_80161CE0_ovl5(s32);
void func_80161EC0_ovl5(s32, f32, f32);
void func_8015ED2C_ovl5(void);

#define SPEED (!(D_800E8AE0[*D_8004A7C4] & 4) ? 16.0f : 8.0f)

void func_8015E8E0_ovl5(s32 arg0) {
    s32 i;
    s32 sp50;
    s32 sp4C;
    s32 n;

    D_800EA6E0[*D_8004A7C4] = 0.0f;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = D_800E9AA0[*D_8004A7C4] = D_800E9C60[*D_8004A7C4] = D_800E9FE0[*D_8004A7C4];
    func_80161CE0_ovl5(arg0);
    func_80161EC0_ovl5(0, 0.0f, 20.0f);
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800DF150[*D_8004A7C4] = func_8015ED2C_ovl5;
    D_800E41D0[*D_8004A7C4] = 0.0f;
    D_800E8760[*D_8004A7C4] = 0;
    D_800E0490[*D_8004A7C4] = &D_80192EB8;
    D_800E8AE0[*D_8004A7C4] = D_800E8AE0[D_800E0D50[*D_8004A7C4]];
    D_800E9E20[*D_8004A7C4] = D_800E8920[*D_8004A7C4] = D_800E8920[D_800E0D50[*D_8004A7C4]];
    n = *D_8004A7C4 - 4;
    func_80154648_ovl5(D_800E0D50[*D_8004A7C4], &D_80197F60[n], &D_801982F8[n]);
    D_800E8060[*D_8004A7C4] = 0;
    if (D_800E8AE0[*D_8004A7C4] & 4) {
        D_8012E7D6 = 0x20;
    } else {
        D_8012E7D6 = 0x10;
    }
    D_800E4550[*D_8004A7C4] = D_8019709C;
    D_800E4710[*D_8004A7C4] = D_8019709C;
    D_800E48D0[*D_8004A7C4] = D_8019709C;
    func_800A9864(0x2003B, 0x21, 0x10);
    D_800EA360[*D_8004A7C4] = &sp4C;
    func_800A77E8((void *)0x58, &sp4C, &sp50);
    D_800EA8A0[*D_8004A7C4] = 0;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * SPEED;
    D_800E6850[*D_8004A7C4] = (SPEED < 0.0f) ? -SPEED : SPEED;
    func_801230E8(0x20283, 0x20284, 0);
    for (i = 0; i < 15; i++) {
        if (D_800E9AA0[*D_8004A7C4] != 0) {
            break;
        }
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 1;
    func_800AFA14();
}
