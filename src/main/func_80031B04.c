#include "common.h"

typedef struct { s32 pad[6]; u16 f18; u8 g1A; u8 g1B; u16 f1C; u16 f1E; u16 f20; u16 f22; } B1;
typedef struct { u8 p0[4]; s32 f4; s32 f8; u8 pC[0x20]; u8 p2C[0x20]; s32 f4C; s32 f50; s32 f54; s32 f58; s32 f5C; s32 f60; u8 f64; u8 f65; } O1;
extern s32 func_80035CA0(void *, s32);
extern s32 func_80037320(s32, s32, s32, void *);
extern void func_80031554(void *, u16 *, u16 *);
extern s32 func_800319A0(void *, void *);
extern s32 func_80031650(void *, void *, void *);
extern void func_80034D00(void *, void *, s32);
s32 func_80031B04(O1 *arg0) {
    B1 sp4C;
    B1 sp28;
    B1 *s1;
    s32 v;
    if (arg0->f65 != 0) {
        v = func_80035CA0(arg0, 0);
        if (v != 0) return v;
    }
    v = func_80037320(arg0->f4, arg0->f8, 1, &sp4C);
    if (v != 0) return v;
    func_80031554(&sp4C, &sp4C.f22, &sp4C.f20);
    s1 = &sp4C;
    if (sp4C.f1C != sp4C.f22 || sp4C.f1E != sp4C.f20) {
        v = func_800319A0(arg0, &sp4C);
        if (v == 10) {
            v = func_80031650(arg0, &sp4C, &sp28);
            if (v != 0) return v;
            s1 = &sp28;
        } else if (v != 0) {
            return v;
        }
    }
    if (!(s1->f18 & 1)) {
        v = func_80031650(arg0, s1, &sp28);
        if (v != 0) return v;
        s1 = &sp28;
        if (!(sp28.f18 & 1)) return 0xB;
    }
    func_80034D00(s1, arg0->pC, 0x20);
    arg0->f4C = s1->g1B;
    arg0->f64 = s1->g1A;
    arg0->f60 = arg0->f64 * 2 + 3;
    arg0->f50 = 0x10;
    arg0->f54 = 8;
    arg0->f58 = arg0->f64 * 8 + 8;
    arg0->f5C = arg0->f58 + arg0->f64 * 8;
    v = func_80037320(arg0->f4, arg0->f8, 7, arg0->p2C);
    if (v != 0) return v;
    return 0;
}
