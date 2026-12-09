#include "common.h"

typedef struct { u8 pad[0x10]; f32 unk10; } Q;
typedef struct { u8 pad[0x80]; Q *unk80; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E2790[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern s32 D_800E9AA0[];
extern void func_800B7560(void);
extern void func_801ECB88_ovl15(void);
extern void func_800B33F4(O *);
extern void func_800AFA14(void);
void func_801ECA4C_ovl15(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    o->unk80->unk10 = 15.0f;
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    D_800E9020[*D_8004A7C4] = D_800E9020[D_800E0D50[*D_8004A7C4]];
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = func_801ECB88_ovl15;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4(o);
    D_800E2790[*D_8004A7C4] = 15.0f;
    func_800AFA14();
}
