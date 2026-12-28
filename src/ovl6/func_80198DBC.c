#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7090;
extern s32 D_800DD710[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];
extern s32 D_800E7EA0[];
extern s32 D_800E8920[];
void func_801051AC(void *arg0);
void func_801A2558(s32);
void func_801A3938(void *);
s32 *func_80198914(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801BC44C(s32 arg0);
void func_801BC72C(s32 arg0);

void func_80198DBC(void) {
    s32 *v0;
    s32 idx;
    s32 a1;
    f32 *a0;
    s32 val;
    u8 *p;
    u8 t;

    D_800E8920[*D_8004A7C4] = 0;
    D_800E7CE0[*D_8004A7C4] = D_800E7EA0[*D_8004A7C4] = val = D_800E8920[*D_8004A7C4];
    idx = *D_8004A7C4;
    v0 = func_80198914(idx, idx - 0xE, val, *D_8004A7C4);
    if (v0 != NULL) {
        D_800E7B20[*D_8004A7C4] = *(f32 *)v0;
        if (v0[4] != 0) {
            func_801A2558(v0[4]);
            p = D_800E1B50[*D_8004A7C4];
            a0 = *(f32 **)(p + 0x84);
            if (D_800DD710[*D_8004A7C4] == 0x1A) {
                a1 = D_800E0D50[*D_8004A7C4];
                if (((a1 != -1) && (D_800DD710[a1] == 0x17)) || (D_800DD710[a1] == 0x12)) {
                    if (a0 != NULL) {
                        a0[1] = D_800E25D0[a1];
                        a0[2] = D_800E2790[D_800E0D50[*D_8004A7C4]];
                        a0[3] = D_800E2950[D_800E0D50[*D_8004A7C4]];
                        if (D_800E0D50[*D_8004A7C4] == 0) {
                            a0[2] += 20.0f;
                        }
                        func_801051AC(a0);
                    }
                }
            }
        }
        func_801A3938(NULL);
    }
    if (D_800E7730[*D_8004A7C4] == 6 && D_800E77A0[*D_8004A7C4] > 0 && D_800E77A0[*D_8004A7C4] < 8) {
        D_800D7090 = *D_8004A7C4;
    } else if (D_800E7730[*D_8004A7C4] == 6 && D_800E77A0[*D_8004A7C4] >= 8 && D_800E77A0[*D_8004A7C4] < 0x24) {
        func_801BC44C(D_800E77A0[*D_8004A7C4]);
        D_800D7090 = *D_8004A7C4;
    } else if (D_800E7730[*D_8004A7C4] == 6 && D_800E77A0[*D_8004A7C4] >= 0x24 && D_800E77A0[*D_8004A7C4] < 0x2C) {
        func_801BC72C(D_800E77A0[*D_8004A7C4] - 0x24);
        D_800D7090 = *D_8004A7C4;
    }
}
