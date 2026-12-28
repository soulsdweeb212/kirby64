#include "common.h"

typedef struct { u8 pad[0x30]; f32 f30; f32 f34; f32 f38; } S8;
typedef struct { u8 pad[8]; S8 *p8; } SObj;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern SObj *D_800DFBD0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EAC20[];
extern f32 D_8021C014[];
void func_800B7514(void);

void func_801E8C7C_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B7514;
    D_800E8E60[*D_8004A7C4] = 1;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E8920[*D_8004A7C4] = 0;
    D_800DFBD0[*D_8004A7C4]->p8->f30 = D_800EA6E0[*D_8004A7C4] = D_8021C014[D_800E7880[*D_8004A7C4]];
    D_800DFBD0[*D_8004A7C4]->p8->f38 = 0.0f;
    D_800DFBD0[*D_8004A7C4]->p8->f34 = D_800EAC20[*D_8004A7C4] = D_800DFBD0[*D_8004A7C4]->p8->f38;
    D_800DDC50[*D_8004A7C4] = 0;
}
