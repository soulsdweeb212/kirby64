#include "common.h"

typedef struct { u8 pad[0xD]; u8 unkD; } Obj_8017462C;
void func_8000A888(Obj_8017462C *, u8, s32);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B1900(u16);
void func_800B1F68(s32, void *);
void func_8017485C(void);
void func_801773C4(void);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern f32 D_80187C94[];
extern s32 D_80187CC8;
extern s32 D_80187CCC;
extern s32 D_80187CD0;
extern s32 D_80187CD4[];
extern s32 D_8018E478[][82];

void dummy_pad(s32 *p) { p[0] = 0; p[1] = 0; }

void func_8017462C(Obj_8017462C *arg0, s32 arg1, s32 arg2) {
    s32 *p;

    D_800E98E0[*D_8004A7C4] = arg1;
    D_800E9AA0[*D_8004A7C4] = arg2;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_8017485C;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_801773C4);
    func_800A9864(D_80187CC8, 99999, 0x10);
    func_800AA018(D_80187CCC);
    if (D_80187CD0 != 0) {
        func_800AA018(D_80187CD0);
    }
    func_8000A888(arg0, arg0->unkD, 10);
    D_800E25D0[*D_8004A7C4] = D_80187C94[arg1]; D_800E2790[*D_8004A7C4] = 130.0f; p = &D_8018E478[arg1][arg2]; D_800E2950[*D_8004A7C4] = D_800E2950[*p];
    while (1) {
        if (D_800E9C60[*D_8004A7C4] != 0) {
            func_800AA018(D_80187CD4[0]);
            if (D_80187CD4[1] != 0) {
                func_800AA018(D_80187CD4[1]);
            }
            func_800AF27C();
            func_800B1900(*D_8004A7C4);
        }
        if (*p == 0) {
            func_800B1900(*D_8004A7C4);
        }
        func_8000B6BC(1);
    }
}
