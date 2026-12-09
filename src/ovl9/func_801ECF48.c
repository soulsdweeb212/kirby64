#include "common.h"

typedef struct { char p[0x98]; void *f98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern O *D_800E1B50[];
extern f32 D_800E25D0[], D_800E3210[], D_800E3750[], D_800E3C90[], D_800E64D0[], D_800E6690[], D_800E6850[], D_800E6A10[];
extern s32 D_800E8920[], D_800E9AA0[], D_800E9C60[];
extern void D_801F4148(void);
extern f32 D_801F4BB8;
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AA018(s32);
extern void func_800AFA14(void);
extern void func_800B3520(void);
extern void func_800B79F4(void);
extern void func_80199F1C(s32);
#define AT(arr, T, off) (*(T *)((u8 *)(arr) + (off)))

void func_801ECF48(s32 arg0) {
    O *o;
    s32 off;
    off = *D_8004A7C4 * 4;
    AT(D_800DEF90, void *, off) = func_800B79F4;
    o = AT(D_800E1B50, O *, off);
    D_800DDFD0[*D_8004A7C4] = 4;
    o->f98 = D_801F4148;
    func_800AA018(0x10264);
    func_800AA018(0x10265);
    func_800B3520();
    off = *D_8004A7C4 * 4;
    if ((1.0f == AT(D_800E6A10, f32, off) && AT(D_800E25D0, f32, off) >= 110.0f) || (-1.0f == AT(D_800E6A10, f32, off) && AT(D_800E25D0, f32, off) <= -110.0f)) {
        func_80199F1C(arg0);
    }
    func_8000B6BC(4);
    off = *D_8004A7C4 * 4;
    AT(D_800E64D0, f32, off) = AT(D_800E6A10, f32, off) * 4.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 4.0f;
    D_800E3210[*D_8004A7C4] = 12.0f;
    D_800E3750[*D_8004A7C4] = D_801F4BB8;
    D_800E3C90[*D_8004A7C4] = 12.0f;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A7678(0x1EC);
    while (1) {
        if (D_800E3210[*D_8004A7C4] < 2.0f) break;
        func_8000B6BC(1);
    }
    func_800AA018(0x10268);
    func_800AA018(0x10269);
    func_8000B6BC(5);
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800E9C60[*D_8004A7C4] = 0;
    func_800AA018(0x10254);
    func_800AA018(0x10255);
    func_800AFA14();
}
