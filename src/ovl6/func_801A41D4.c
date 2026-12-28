#include "common.h"

typedef struct { u8 pad0[0x8C]; void *unk8C; void *unk90; } Obj;

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern Obj *D_800E1B50[];
extern f32 D_800E7B20[];
extern u8 D_801CA28C[];
extern u8 D_801CA2B0[];
extern f32 D_801CDFB4;
void func_8000B6BC(s32);
void func_800B19F4(s32, s32);
void func_8019BB58(void);
void func_8019D958(u16);
void func_801A42B8(void);

void func_801A41D4(s32 arg0) {
    Obj *obj = D_800E1B50[*D_8004A7C4];

    D_800DDA90[*D_8004A7C4] = 0x23;
    obj->unk8C = D_801CA28C;
    obj->unk90 = D_801CA2B0;
    D_800E0D50[*D_8004A7C4] = -1;
    D_800E7B20[*D_8004A7C4] = D_801CDFB4;
    D_800DF150[*D_8004A7C4] = func_801A42B8;
    func_800B19F4(0x74, *D_8004A7C4);
    func_8019BB58();
    func_8000B6BC(0x1B);
    func_8019D958(((u16 *)D_8004A7C4)[1]);
}
