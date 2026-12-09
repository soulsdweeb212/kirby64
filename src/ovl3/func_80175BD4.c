#include "common.h"

void func_80175AD0(s32, s32, s32, s32);
s32 func_80175B70(s32);
s32 func_80175B8C(s32);
s32 func_80175BB0(s32);
extern f32 D_80187A18[];
extern f32 D_80187A28[];
extern f32 D_80187A38[];
extern f32 D_80187A48[];
extern f32 D_80187A58[];
extern f32 D_80187A68;
extern s32 D_8018E468[];

void func_80175BD4(s32 arg0, s32 arg1) {
    s32 pad;
    s32 t[3];
    s32 y = 200.0f + D_80187A68;

    if (D_8018E468[arg1] >= 18000 - 1) {
        t[0] = 99;
        t[1] = 59;
        t[2] = 9;
    } else {
        t[0] = func_80175B70(D_8018E468[arg1]);
        t[1] = func_80175B8C(D_8018E468[arg1]);
        t[2] = func_80175BB0(D_8018E468[arg1]);
    }
    func_80175AD0(arg0, t[0] % 10, D_80187A18[arg1] + 21.0f, y);
    func_80175AD0(arg0, t[0] / 10, D_80187A28[arg1] + 21.0f, y);
    func_80175AD0(arg0, t[1] % 10, D_80187A38[arg1] + 21.0f, y);
    func_80175AD0(arg0, t[1] / 10, D_80187A48[arg1] + 21.0f, y);
    func_80175AD0(arg0, t[2], D_80187A58[arg1] + 21.0f, y);
}
