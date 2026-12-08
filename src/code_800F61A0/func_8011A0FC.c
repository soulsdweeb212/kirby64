#include "common.h"

typedef struct { s32 f0; char p[0x48]; u8 *a4c; } A;
typedef struct { s32 f0, f4, f8, fc, f10, f14, f18; } Ent;
extern s32 D_800DEF90[];
extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
extern Ent D_80124E14[];
extern A *D_800DE350[];
extern u8 D_8012DA01[];
s32 func_8011E244();
void func_800AA018();
void func_80118D84(s32, s32);
s32 func_8011E270();
f32 func_8011E2A0();
void func_800AECC0(f32);
void func_800AED20(f32);
extern f32 D_800D6B10;

void func_8011A234(s32 a);

void func_8011A060(A *a);

void func_8011A0FC(A *a) {
    u8 *p = a->a4c;
    if (func_8011E244() == *p) {
        func_8011A060(a);
        func_8011A060(D_800DE350[D_8012DA01[*p * 0xB8]]);
    }
}

