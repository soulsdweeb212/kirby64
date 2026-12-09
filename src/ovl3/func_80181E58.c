#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad[0x24]; s32 f; } O;
extern s32 *D_8004A7C4;
extern u32 D_8018EDEC;
extern O *D_800DFBD0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E4010[], D_800E41D0[], D_800E4390[], D_800E4550[], D_800E4710[], D_800E48D0[];
extern void func_800B2340(V3 *, s32, s32);
extern void func_800B26D8(V3 *, s32, s32);
extern void func_800B2928(V3 *, s32, s32);
void func_80181E58(s32 arg0) {
    V3 a, b, c;
    func_800B2340(&a, D_800DFBD0[D_8018EDEC]->f, D_8018EDEC);
    D_800E25D0[*D_8004A7C4] = a.x;
    D_800E2790[*D_8004A7C4] = a.y;
    D_800E2950[*D_8004A7C4] = a.z;
    func_800B26D8(&b, D_800DFBD0[D_8018EDEC]->f, D_8018EDEC);
    D_800E4010[*D_8004A7C4] = b.x;
    D_800E41D0[*D_8004A7C4] = b.y;
    D_800E4390[*D_8004A7C4] = b.z;
    func_800B2928(&c, D_800DFBD0[D_8018EDEC]->f, D_8018EDEC);
    D_800E4550[*D_8004A7C4] = c.x;
    D_800E4710[*D_8004A7C4] = c.y;
    D_800E48D0[*D_8004A7C4] = c.z;
}
