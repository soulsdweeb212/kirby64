#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
extern f32 D_801EF9E4[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
f32 func_8002D6E0(f32);
void func_800A9EA4(s32);
void func_800AA018(s32);
s32 func_8019E0A4(s32, s32);

extern f32 D_801EFFC0;
extern f32 D_801EFFC4;
extern f32 D_801EFFC8;
extern f32 D_801EFFCC;
extern f32 D_801EFFD0;
extern f32 D_801F000C;
extern f32 D_801F0010;
extern f32 D_801F0014;

#define ABSF(x) (((x) < 0) ? -(x) : (x))

void func_801E5AE4_ovl15(s32 arg0) {
    u32 state;
    s32 i;
    s32 r;
    f32 v;
    f32 pos;
    f32 neg;

    D_800DDFD0[*D_8004A7C4] = 0x14;
    func_800AA018(0x104D2);
    func_800AA018(0x104D6);
    D_800E9720[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = D_801EFFC0;
    if (func_80018A44(2) != 0) {
        pos = D_801EFFC4;
        D_800EA8A0[*D_8004A7C4] = pos;
        neg = D_801EFFC8;
    } else {
        neg = D_801EFFCC;
        D_800EA8A0[*D_8004A7C4] = neg;
        pos = D_801EFFD0;
    }
    D_800EAFA0[*D_8004A7C4] = 160.0f;
    D_800EB160[*D_8004A7C4] = 0.0f;
    for (state = 0; state != 14; state++) {
        switch (state) {
        case 0:
            func_800A9EA4(0x104D2);
            v = (D_800EA8A0[*D_8004A7C4] > 0.0f) ? pos : neg;
            D_800EA8A0[*D_8004A7C4] = v * 0.5f;
            D_800EAA60[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] * -2.0f;
            for (i = 0; i != 0x30; i++) {
                v = ABSF(func_8002D6E0(D_800EA6E0[*D_8004A7C4]));
                D_800EAC20[*D_8004A7C4] = v;
                v = ABSF(func_8002D6E0(D_800EA6E0[*D_8004A7C4]));
                D_800EADE0[*D_8004A7C4] = v;
                func_8000B6BC(1);
            }
            if (D_800EA8A0[*D_8004A7C4] > 0.0f) {
                D_800EA8A0[*D_8004A7C4] = pos;
            } else {
                D_800EA8A0[*D_8004A7C4] = neg;
            }
            D_800EAA60[*D_8004A7C4] = 0.0f;
            D_800EAC20[*D_8004A7C4] = 1.0f;
            D_800EADE0[*D_8004A7C4] = 0.5f;
            break;
        case 13:
            func_800A9EA4(0x104D2);
            if (D_800EA8A0[*D_8004A7C4] > 0.0f) {
                D_800EA8A0[*D_8004A7C4] = pos;
            } else {
                D_800EA8A0[*D_8004A7C4] = neg;
            }
            D_800EAA60[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] * -2.0f;
            for (i = 0; i != 0x18; i++) {
                v = ABSF(func_8002D6E0(D_800EA6E0[*D_8004A7C4]));
                D_800EAC20[*D_8004A7C4] = v;
                v = ABSF(func_8002D6E0(D_800EA6E0[*D_8004A7C4]));
                D_800EADE0[*D_8004A7C4] = v;
                func_8000B6BC(1);
            }
            D_800EA6E0[*D_8004A7C4] = D_801F000C;
            break;
        case 4:
        case 8:
            D_800EA6E0[*D_8004A7C4] = D_801F0010;
            /* fallthrough */
        case 2:
        case 6:
            r = func_80018A44(5);
            while (D_800EAC20[*D_8004A7C4] == D_801EF9E4[r]) {
                r = func_80018A44(5);
            }
            D_800EAC20[*D_8004A7C4] = D_801EF9E4[r];
            /* fallthrough */
        case 1:
        case 3:
        case 5:
        case 7:
        case 9:
            func_8000B6BC(0x18);
            break;
        case 10:
            D_800EAC20[*D_8004A7C4] = 1.0f;
            func_8000B6BC(0x18);
            break;
        case 11:
            r = func_8019E0A4(5, 4);
            if (r != -1) {
                D_800E98E0[r] = (D_800EA8A0[*D_8004A7C4] > 0.0f) ? 0 : 1;
            }
            func_800A9EA4(0x104D3);
            D_800EADE0[*D_8004A7C4] = 1.0f;
            D_800EAA60[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] * -2.0f;
            func_8000B6BC(0xC);
            D_800EAA60[*D_8004A7C4] = D_801F0014;
            v = (D_800EA8A0[*D_8004A7C4] > 0.0f) ? pos : neg;
            D_800EA8A0[*D_8004A7C4] = v * 0.5f;
            func_8000B6BC(0x18);
            break;
        case 12:
            func_8000B6BC(0x18);
            if (D_800EA8A0[*D_8004A7C4] > 0.0f) {
                D_800EA8A0[*D_8004A7C4] = pos;
            } else {
                D_800EA8A0[*D_8004A7C4] = neg;
            }
            D_800EAA60[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] * -2.0f;
            func_8000B6BC(0xC);
            break;
        }
    }
    D_800DDC50[*D_8004A7C4] = 0x1B;
}
