#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E17D0[];
extern u8 *D_800E1B50[];
extern u32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
extern f32 D_800EB320[];
void func_800B1EC8(s32, void *);
f32 func_800F8824(f32 *arg0, f32 arg1);
extern u8 func_8012BB68[];
void func_801A6DF0(void);

extern f32 D_801CDBA4;
extern f32 D_801CDBA8;
extern f32 D_801CDBAC;
extern f32 D_801CDBB0;
extern f32 D_801CDBB4;
extern f32 D_801CDBB8;
extern f32 D_801CDBBC;
extern f32 D_801CDBC0;
extern f32 D_801CDBC4;
extern f32 D_801CDBC8;
extern f32 D_801CDBCC;

void func_80199A38(s32 arg0) {
    s32 pad[2];
    u8 *o;
    u32 bits;
    f32 a;
    f32 b;
    f32 v;
    f32 d;

    o = D_800E1B50[*D_8004A7C4];
    bits = *(u32 *)(func_8012BB68 + 0x138) >> 19;
    D_800E8920[*D_8004A7C4] = 0;
    if (bits & 0xE3F) {
        if (bits & 0xE00) {
            if (*(f32 **)(o + 0x78) != NULL) {
                a = func_800F8824(*(f32 **)(o + 0x78), D_800E17D0[*D_8004A7C4]);
            } else {
                a = 0;
            }
            b = D_801CDBA4;
        } else if (bits & 7) {
            a = b = D_801CDBA8;
        } else {
            a = D_801CDBAC;
            b = D_801CDBB0;
        }
        v = D_800EB320[*D_8004A7C4] + a;
        while (D_801CDBB4 < v) {
            v -= D_801CDBB4;
        }
        while (v < 0.0f) {
            v += D_801CDBB4;
        }
        if ((D_801CDBB8 <= v) && (v < D_801CDBBC)) {
            D_800E83E0[*D_8004A7C4] = 1;
            *(s32 *)(o + 0x44) = 1;
            D_800DDC50[*D_8004A7C4] = -1;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A6DF0);
            return;
        }
        if ((D_801CDBC0 <= v) && (v < D_801CDBC4)) {
            D_800E9AA0[*D_8004A7C4] = 0xF;
            if (v < D_801CDBC8) {
                d = (v < b) ? -(v - b) : (v - b);
                D_800EB320[*D_8004A7C4] -= 2.0f * d;
            } else {
                d = (D_801CDBCC < v) ? -(D_801CDBCC - v) : (D_801CDBCC - v);
                D_800EB320[*D_8004A7C4] += 2.0f * d;
            }
        }
    } else if (bits & 0x1C0) {
        D_800E83E0[*D_8004A7C4] = 1;
        *(s32 *)(o + 0x44) = 1;
        D_800DDC50[*D_8004A7C4] = -1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A6DF0);
    }
}
