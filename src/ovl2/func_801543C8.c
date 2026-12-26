#include "common.h"

void pad_801543C8(s32 *p) {
    p[0] = 0;
}

typedef struct { f32 x, y, z; } V3f;

extern s32 *D_8004A7C4;
extern s32 D_800D6B98;
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
extern s32 D_8015C698;
extern s32 D_8015A93C;
extern s32 D_8015A940[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_80154880(s32 arg0);
V3f func_80152444(s32, s32);
f32 func_801542B8(s32, s32);

void func_801543C8(void) {
    V3f v;
    s32 first;

    first = 1;
    D_800DF150[*D_8004A7C4] = func_80154880;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800A9864(D_8015A93C, 99999, 0x10);
    D_800E98E0[*D_8004A7C4] = D_800E9FE0[D_8015C698] + 1;
    while (1) {
        if (D_800E98E0[*D_8004A7C4] != D_800E9FE0[D_8015C698]) {
            D_800E98E0[*D_8004A7C4] = D_800E9FE0[D_8015C698];
            if (D_800E98E0[*D_8004A7C4] == 0x29A || D_800E98E0[*D_8004A7C4] == 0) {
                while (D_800E4550[*D_8004A7C4] > 0.0f) {
                    D_800E4550[*D_8004A7C4] += -0.4f;
                    D_800E4710[*D_8004A7C4] += -0.4f;
                    D_800E48D0[*D_8004A7C4] += -0.4f;
                    if (D_800E4550[*D_8004A7C4] < 0.0f) {
                        D_800E4550[*D_8004A7C4] = 0.0f;
                        D_800E4710[*D_8004A7C4] = 0.0f;
                        D_800E48D0[*D_8004A7C4] = 0.0f;
                    }
                    func_8000B6BC(1);
                }
            } else {
                if (first) {
                    first = 0;
                } else {
                    func_800A7678(0x277);
                    while (D_800E4550[*D_8004A7C4] > 0.0f) {
                        D_800E4550[*D_8004A7C4] += -0.4f;
                        D_800E4710[*D_8004A7C4] += -0.4f;
                        D_800E48D0[*D_8004A7C4] += -0.4f;
                        if (D_800E4550[*D_8004A7C4] < 0.0f) {
                            D_800E4550[*D_8004A7C4] = 0.0f;
                            D_800E4710[*D_8004A7C4] = 0.0f;
                            D_800E48D0[*D_8004A7C4] = 0.0f;
                        }
                        func_8000B6BC(1);
                    }
                }
                func_800A9F98(D_8015A940[1], func_801542B8(D_800D6B98, D_800E98E0[*D_8004A7C4] - 1));
                v = func_80152444(D_800D6B98, D_800E98E0[*D_8004A7C4] - 1);
                D_800E25D0[*D_8004A7C4] = v.x;
                D_800E2790[*D_8004A7C4] = v.y;
                D_800E2950[*D_8004A7C4] = v.z;
            }
        }
        if (D_800E98E0[*D_8004A7C4] != 0x29A && D_800E98E0[*D_8004A7C4] != 0 && D_800E4550[*D_8004A7C4] < 1.0f) {
            D_800E4550[*D_8004A7C4] += 0.4f;
            D_800E4710[*D_8004A7C4] += 0.4f;
            D_800E48D0[*D_8004A7C4] += 0.4f;
            if (D_800E4550[*D_8004A7C4] > 1.0f) {
                D_800E4550[*D_8004A7C4] = 1.0f;
                D_800E4710[*D_8004A7C4] = 1.0f;
                D_800E48D0[*D_8004A7C4] = 1.0f;
            }
        }
        func_8000B6BC(1);
    }
}
