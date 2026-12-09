#include "common.h"

typedef struct {
    s32 f0;
    u8 f4;
    u8 f5;
    u8 f6;
    u8 f7;
    u8 f8;
} E;
typedef struct { u8 unk0[6]; } Row6;
extern s32 *D_8004A7C4;
extern s32 D_800EA520[];
extern Row6 D_8018691A[];
extern u8 D_8018E224[];
extern E D_8018E228[];
s32 func_80018A44(s32);
s32 func_8015F4C4(s32, s32);
void func_80160088(s32, s32);
void func_80160120(s32, s32);
void func_8016050C(s32, s32);

void func_8015F67C(s32 arg0) {
    s32 idx;
    s32 pad;
    s32 r;

    idx = D_8018E224[arg0];
    r = func_8015F4C4(arg0, D_8018E228[arg0].f6);
    if (D_800EA520[*D_8004A7C4] == 2 || D_800EA520[*D_8004A7C4] == 3) {
        if (r == 2) {
            func_80160088(arg0, r);
            return;
        }
        if ((r == 0 && D_8018E228[arg0].f7 != 0xFF) || (r == 1 && D_8018E228[arg0].f8 != 0xFF)) {
            func_80160120(arg0, r);
            return;
        }
        func_8016050C(arg0, r);
        return;
    }
    if (func_80018A44(0x10) < D_8018691A[idx].unk0[0]) {
        D_8018E228[arg0].f4 = 4;
    } else if (r == 0) {
        D_8018E228[arg0].f4 = 1;
    } else if (r == 1) {
        D_8018E228[arg0].f4 = 2;
    } else {
        D_8018E228[arg0].f4 = 3;
        D_8018E228[arg0].f0 = func_80018A44(10) + 5;
    }
}
