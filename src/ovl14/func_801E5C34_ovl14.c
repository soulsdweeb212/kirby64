#include "common.h"

typedef struct { s32 a; f32 b; f32 c; } V;
extern s32 *D_8004A7C4;
extern s32 D_800D7154;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 *D_800DFBD0[];
extern s32 D_800E9560[];
extern u8 D_801ACF84[];
extern void func_800A4794(V *, s32);
extern void func_800A7F74(s32, s32, s32, s32, f32, f32);
extern void func_800B1EC8(s32, void *);
extern void func_801A03E4(s32);
void func_801E5C34_ovl14(s32 arg0) {
    V v;
    D_800E9560[*D_8004A7C4]++;
    if (D_800E9560[*D_8004A7C4] % 2) {
        func_800A4794(&v, D_800DFBD0[*D_8004A7C4][5]);
        func_800A7F74(6, 2, 0xB, v.a, v.b, v.c);
    }
    func_801A03E4(D_800DFBD0[*D_8004A7C4][2]);
    if (D_800D7154 == 0) {
        D_800DDC50[*D_8004A7C4] = -1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801ACF84);
    }
}
