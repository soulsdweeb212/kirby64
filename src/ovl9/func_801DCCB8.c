#include "common.h"

typedef struct { f32 pad[4]; f32 f10; } P;
typedef struct { u8 pad[0x80]; P *f80; u8 pad2[0x14]; void *f98; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern void *D_800DEF90[], *D_800E0490[];
extern s32 D_800E8920[], D_800DDC50[];
extern u8 D_801F3F94[], D_801F4094[];
extern void func_800B68AC(void), func_801DBD38(void);
extern void func_800A9864(s32, s32, s32);
extern void func_800B19F4(s32, s32);
extern void func_801A0D50(void *);
extern void func_801A2ADC(void *);
void func_801DCCB8(s32 arg0) {
    O *o;
    o = D_800E1B50[*D_8004A7C4];
    o->f80->f10 = 40.0f;
    func_800A9864(0x1005C, 0x23, 0x10);
    D_800DEF90[*D_8004A7C4] = func_800B68AC;
    func_800B19F4(0x30, *D_8004A7C4);
    D_800E8920[*D_8004A7C4] = 1;
    func_801A0D50(func_801DBD38);
    D_800E1B50[*D_8004A7C4]->f98 = D_801F4094;
    D_800E0490[*D_8004A7C4] = D_801F3F94;
    func_801A2ADC(D_801F3F94);
    D_800DDC50[*D_8004A7C4] = 1;
}
