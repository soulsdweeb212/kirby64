#include "common.h"

typedef struct { u8 pad[0x10]; f32 f10; } Unk80;
typedef struct { u8 pad[0x80]; Unk80 *f80; } UnkObj;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; s32 f18; } UnkD7098;
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_800B7560(void);
extern s32 *D_8004A7C4;
extern UnkD7098 D_800D7098;
extern s32 D_800D7154;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern UnkObj *D_800E1B50[];
extern s32 D_801F0140[];
extern s32 D_801F0120[];

void func_801DCBF8_ovl15(s32 arg0) {
    s32 i;
    UnkObj *obj;

    obj = D_800E1B50[*D_8004A7C4];
    obj->f80->f10 = 40.0f;
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    func_800B33F4();
    D_800D7098.f4 = D_800D7098.f8 = -1;
    D_800D7098.fC = 7;
    D_800D7098.f18 = 0;
    D_800D7154 = -1;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800A9864(0x10080, 0x23, 0x10);
    func_800AA018(0x104DC);
    for (i = 0; i < 7; i++) {
        D_801F0140[i] = i;
        D_801F0120[i] = (i == 6) ? 2 : 3;
    }
    D_800DDC50[*D_8004A7C4] = 0;
}
