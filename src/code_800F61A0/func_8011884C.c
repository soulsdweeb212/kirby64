#include "common.h"

extern s32 D_800BE508;
extern f32 D_800D6B10;
extern f32 D_800D6B14;
extern u8 D_800D6E20[];
extern s32 D_800DEF90[];
extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
typedef struct { s32 f0; char p[0x48]; u8 *a4c; } A;
typedef struct { s32 f0, f4, f8, fc, f10, f14, f18; } Ent;
extern Ent D_80124E14[];
void func_80008DA8(s32);
void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_80115578();
void func_80118760(s32);
void func_80118A60(s32, s32);
void func_8011884C(u32);
s32 func_8011E244();
void func_800AA018(s32, A *);
void func_800B4924();

void func_80118B60(s32 a, s32 b);

void func_8011884C(u32 a) {
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_8000B6BC((s32)(30.0f * D_800D6B14));
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_8000B6BC((s32)(a * D_800D6B14));
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
}

