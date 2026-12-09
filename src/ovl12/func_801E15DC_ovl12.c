#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E83E0[];
typedef struct { char p0[0x10]; s32 a1; s32 p1; s32 a2; char pad[0x40]; s32 a0; } O;
extern O *D_800DFBD0[];
void func_800B1EC8(s32, void *);
void func_801E3A84_ovl12(s32, s32, s32);
void func_801E3958_ovl12(s32);
extern char func_801DB2D8_ovl12[];

void func_801E15DC_ovl12(s32 a) {
    O *o = D_800DFBD0[*D_8004A7C4];
    func_801E3A84_ovl12(o->a0, o->a1, o->a2);
    if (D_800E83E0[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 0xE;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DB2D8_ovl12);
    }
    func_801E3958_ovl12(a);
}
