#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_FEB0;
typedef struct
{
  u8 p[0x68];
  s32 f68;
  s32 f6c;
  s32 f70;
} S_403F0;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800DE350[];
extern S_403F0 *D_800E1B50[];
extern s32 D_800EA1A0[];
extern f32 D_800E41D0[];
extern char func_801E0B94[];
void func_800A447C(s32, s32, void *);
void func_801DB2BC_ovl10(s32, f32);
void func_800A7678(s32);
void func_80019090(Vec3f_FEB0 *, s32, f32);
s32 D_801ACD90(s32, s32, Vec3f_FEB0 *);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);

void func_801DD730_ovl10(s32 a) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 6;
    func_800AA018(0x103EE);
    func_800AA864(0x103ED, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}



