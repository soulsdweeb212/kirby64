#include "common.h"

typedef struct { s32 f0; char p[0x48]; u8 *a4c; } A;
typedef struct { s32 f0, f4, f8, fc, f10, f14, f18; } Ent;
extern s32 D_800DEF90[];
extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
extern Ent D_80124E14[];
extern A *D_800DE350[];
extern u8 func_8012D808[];
extern u32 D_800DD8D0[];
s32 func_8011E244();
void func_8011A060(A *a);
void func_80115578();
void func_800AECC0(f32);
void func_800AED20(f32);
void func_80008DA8(s32);
void func_80112B4C();
void func_800A9D64(s32);
void func_800AF980(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);

void func_8011A198(A *a) {
    u8 *p = a->a4c;
    if (func_8011E244() == *p) {
        func_8011A060(a);
        func_8011A060(D_800DE350[(func_8012D808 + 0x89)[*p * 0xB8]]);
    }
}

void func_8011A638(void) {
    func_80115578();
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_80008DA8(0);
}

void func_8011A9EC(s32 *a) {
    func_80112B4C();
    if (D_800DD8D0[*a] & 0x40000000) {
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
        func_800A9D64(*D_8004A7C4);
        D_800DEF90[*D_8004A7C4] = (s32)func_80112B4C;
    }
}

void func_8011992C(s32 *a) {
    Ent *e = &D_80124E14[D_800E77A0[*a]];
    func_800AF980(0x17);
    func_800A9864(e->f4, 99999, 0x10);
    D_800DEF90[*D_8004A7C4] = e->f10;
    func_800AA018(e->f8);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_80008DA8(0);
}
