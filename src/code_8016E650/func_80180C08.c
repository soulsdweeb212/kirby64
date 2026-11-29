#include "common.h"

typedef struct { u8 pad0[0x10]; s32 unk10; } Sub3C;
typedef struct { u8 pad0[0x3C]; Sub3C *unk3C; } Obj350;

extern s32 *D_8004A7C4;
extern Obj350 *D_800DE350[];
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[];
extern s32 D_80189CE0[2];
extern s32 D_8018A0F4;
extern s32 D_8018A0F8[];
extern s32 D_8018A100;
extern f32 D_8018DDD4;
extern u8 D_8018EDE1;
extern s32 D_8018EDEC;
void func_80180FF8(void);
void func_8000B6BC(s32);
void func_8000C0AC(s32);
void func_8000E324(s32);
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AA608(s32, s32, f32, s32, f32);

void func_80180C08_filler(void) {
}

void func_80180C08(s32 arg0) {
    s32 sp70[2] = { 0, 0 };
    s32 prevAnim;
    s32 prevFlag;

    D_8018EDEC = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    prevAnim = D_800E9AA0[*D_8004A7C4];
    D_800E9C60[*D_8004A7C4] = 0;
    prevFlag = D_800E9C60[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_80180FF8;
    func_800A9864(D_8018A0F4, 99999, 0x10);
    func_800AA018(D_8018A0F8[D_800E9AA0[*D_8004A7C4]]);
    D_800E25D0[*D_8004A7C4] = 0.0f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = 0.0f;
    if (D_8018EDE1 == 0) {
        D_800EA6E0[*D_8004A7C4] = -45.0f;
    } else {
        D_800EA6E0[*D_8004A7C4] = 45.0f;
    }
    D_800E41D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * D_8018DDD4 / 180.0f;
    while (TRUE) {
        if (D_8018EDE1 == 0 && D_800E9AA0[*D_8004A7C4] == 1) {
            if (prevFlag != D_800E9C60[*D_8004A7C4]) {
                func_800A9F98(D_8018A100, D_800E9C60[*D_8004A7C4]);
                if (D_800E9C60[*D_8004A7C4] == 0) {
                    func_8000E324(arg0);
                }
                func_8000C0AC(arg0);
                prevFlag = D_800E9C60[*D_8004A7C4];
            }
        } else if (D_800E9C60[*D_8004A7C4] != 0) {
            D_800E9C60[*D_8004A7C4] = 0;
            func_800A9F98(D_8018A100, D_800E9C60[*D_8004A7C4]);
            if (D_800E9C60[*D_8004A7C4] == 0) {
                func_8000E324(arg0);
            }
            func_8000C0AC(arg0);
            prevFlag = D_800E9C60[*D_8004A7C4];
        }
        if (prevAnim != D_800E9AA0[*D_8004A7C4]) {
            func_800AA608(D_800DE350[*D_8004A7C4]->unk3C->unk10, D_8018A0F8[D_800E9AA0[*D_8004A7C4]], 0.0f, D_8018A0F4, 6.0f);
            func_800AA018(D_8018A0F8[D_800E9AA0[*D_8004A7C4]]);
            prevAnim = D_800E9AA0[*D_8004A7C4];
        }
        func_8000B6BC(1);
    }
}
