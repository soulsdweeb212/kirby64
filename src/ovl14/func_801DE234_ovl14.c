#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { u8 p0[0x2C]; s32 f2C; u8 p30[0x14]; s32 f44; } Hold;
typedef struct { u8 a, b; u8 pad[10]; s32 c; s32 d; } Sp;
extern Hold *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern s32 D_800DDC50[], D_800E83E0[], D_800E9FE0[], D_800EBDA0[], D_800EBF60[];
extern f32 D_800E09D0[], D_800EAC20[];
extern u8 D_801D8ACC[], D_801D8AF0[], D_801D8B14[], D_801D8B38[], D_801D8B5C[], D_801D8B80[], D_801D8DC0[];
void func_801E177C_ovl14(s32, s32, s32);
void func_801DDD74_ovl14(s32);
s32 func_801E1B98_ovl14(s32, Sp *);
void func_80169430(s32, s32, s32, s32);
#define H8C(x) (*(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = (x))
void func_801DE234_ovl14(s32 arg0) {
    s32 neg;
    f32 v = D_800EAC20[*D_8004A7C4];
    Sp s;
    if (v >= 100.0f && v <= 410.0f) {
        neg = (D_800EBDA0[*D_8004A7C4] + 1) == 0;
        if (v < 124.0f) {
            if (neg) H8C(D_801D8B38); else H8C(D_801D8ACC);
        } else if (v < 360.0f) {
            if (neg) H8C(D_801D8B5C); else H8C(D_801D8AF0);
        } else {
            if (neg) H8C(D_801D8B80); else H8C(D_801D8B14);
        }
        func_801E177C_ovl14(D_800DFBD0[*D_8004A7C4]->f44, D_800DFBD0[*D_8004A7C4]->f2C, 0);
        if (D_800E83E0[*D_8004A7C4] == 1) {
            if (D_800DDC50[*D_8004A7C4] != 7) func_801DDD74_ovl14(arg0);
        } else if (D_800EAC20[*D_8004A7C4] <= 124.0f) {
            H8C(D_801D8DC0);
            if (func_801E1B98_ovl14(D_800DFBD0[*D_8004A7C4]->f44, &s)) {
                func_80169430(s.c, s.a, s.b, 9);
                D_800EBF60[*D_8004A7C4] = 0;
                D_800E9FE0[*D_8004A7C4] = 0;
            } else if (func_801E1B98_ovl14(D_800DFBD0[*D_8004A7C4]->f2C, &s)) {
                func_80169430(s.c, s.a, s.b, 10);
                D_800EBF60[*D_8004A7C4] = 0;
                D_800E9FE0[*D_8004A7C4] = 0;
            }
        }
    }
    if (D_800EAC20[*D_8004A7C4] > 124.0f) D_800E9FE0[*D_8004A7C4] = 1;
    if (D_800EAC20[*D_8004A7C4] > 256.0f) D_800E9FE0[*D_8004A7C4] = 2;
    D_800EAC20[*D_8004A7C4] += D_800E09D0[*D_8004A7C4];
}
