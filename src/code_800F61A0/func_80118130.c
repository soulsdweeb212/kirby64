#include "common.h"

typedef struct { s32 f0; char p[0x38]; u8 *f3c; } A;
typedef struct { s32 f0, f4, f8, fc, f10, f14, f18; } Ent;
extern s32 D_800DEF90[];
extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
extern Ent D_80124E14[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u32 D_800DD8D0[];
void func_800AA018(s32);
void func_80112B4C();
void func_8011E524();
void func_801129F4();
void func_800FB914(s32);
void func_800BB468(s32, s32);

void func_80118760(A *a);

void func_801184B8(s32 *a);

void func_80118420(s32 *a);

void func_80118130(s32 *a) {
    func_80112B4C();
    if (D_800DD8D0[*a] & 0x40000000) {
        D_800DEF90[*D_8004A7C4] = (s32)func_80112B4C;
        func_800FB914(1);
        func_800BB468(0, 0);
    }
}
