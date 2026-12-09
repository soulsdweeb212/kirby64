#include "common.h"

typedef struct { u8 pad0[0x10]; f32 x; f32 y; f32 z; u8 pad1C[5]; u8 f21; } Obj8029A5C8;
typedef struct { u8 pad0[0x38]; f32 f38; } Inner8029A5C8;
typedef struct { u8 pad0[0x20]; Inner8029A5C8 *f20; } Outer8029A5C8;
void D_8021E184(void);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
Obj8029A5C8 *func_800FF144(void);
void func_801230E8(s32, s32, s32);
void func_800B4924(void);
void func_800B5064(void);
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern Outer8029A5C8 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern u8 D_802222F0[];
extern Obj8029A5C8 *D_8022FAB0;

void func_80222108(s32 arg0) {
    s32 v;
    Obj8029A5C8 *o;
    D_8021E184();
    o = func_800FF144();
    D_8022FAB0 = o;
    if (o != NULL) {
        D_8022FAB0->x = 24.0f;
        D_8022FAB0->y = 20.0f;
        D_8022FAB0->z = -240.0f;
        D_8022FAB0->f21 = 1;
    }
    D_800DEF90[*D_8004A7C4] = func_800B5064;
    D_800E0F10[*D_8004A7C4] = 1;
    v = *D_8004A7C4 * 4;
    *(f32 *)((u8 *)D_800E41D0 + v) = D_800E41D0[*(s32 *)((u8 *)D_800E0D50 + v)];
    D_800DF150[*D_8004A7C4] = D_802222F0;
    D_800E4550[*D_8004A7C4] = 0.2f; /* placeholder: real value is rodata D_8022F7A8 */
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    func_800A9864(0x2006B, 0x1869F, 0x10);
    D_800E98E0[*D_8004A7C4] = 0;
    func_801230E8(0x203AC, 0x203AD, 1);
    D_800E98E0[*D_8004A7C4] = 1;
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800DFBD0[*D_8004A7C4]->f20->f38 = 0.0f;
    func_800AFA14();
}
