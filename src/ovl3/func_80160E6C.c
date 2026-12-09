#include "common.h"

void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800A9F98(void *, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFBB4(s32, s32 *);
void func_80161078(void);
extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_801868F0;
extern s32 D_801868F4[];
extern u8 D_8018E1E0[];
extern u8 D_8018E258;

void dummy_pad(s32 *p) { p[0] = 0; p[1] = 0; }

void func_80160E6C(s32 arg0, s32 arg1) {
    u8 *p;
    s32 prev;
    f32 scale;

    D_800E98E0[*D_8004A7C4] = arg1;
    p = &D_8018E1E0[arg1];
    prev = *p + 1;
    D_800DDA90[*D_8004A7C4] = 0x25;
    D_800DF150[*D_8004A7C4] = func_80161078;
    func_800A9864(D_801868F0, 99999, 0x10);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    while (1) {
        if (prev != *p) {
            prev = *p;
            if (prev >= 10) {
                func_800AFBB4(1, D_8004A7C4);
                if (D_8018E258 == 3) {
                    scale = 3.0f;
                } else {
                    scale = 1.0f;
                }
            } else if (prev >= 5) {
                func_800AFBB4(1, D_8004A7C4);
                if (D_8018E258 == 3) {
                    scale = 2.0f;
                } else {
                    scale = 0.0f;
                }
            } else {
                func_800AFBB4(0, D_8004A7C4);
                if (D_8018E258 == 3) {
                    scale = 2.0f;
                } else {
                    scale = 0.0f;
                }
            }
            if (D_801868F4[0] != 0) {
                func_800A9F98((void *)D_801868F4[0], scale);
            }
            func_800A9F98((void *)D_801868F4[1], scale);
        }
        func_8000B6BC(1);
    }
}
