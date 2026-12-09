#include "common.h"

typedef struct
{
  u8 p[0x68];
  s32 f68;
  u32 f6c;
  s32 f70;
} S_403F0;
extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern S_403F0 *D_800E1B50[];
extern s32 D_800EA1A0[];
void func_801DB2BC_ovl10(s32, f32);
void func_800A7678(s32);

void func_801DDD80_ovl10(void) {
    S_403F0 *p = D_800E1B50[*D_8004A7C4];
    s32 a = D_800DE350[*D_8004A7C4];
    p->f70 = 2;
    p->f68 = 0x15;
    p->f6c = 1;
    D_800EA1A0[*D_8004A7C4] = 1;
    func_801DB2BC_ovl10(a, 1.0f);
    func_800A7678(0x1C9);
}
