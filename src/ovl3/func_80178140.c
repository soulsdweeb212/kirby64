#include "common.h"

typedef struct {
    u8 pad0[0x20];
    f32 unk20;
    f32 unk24;
    u8 pad28[0x5A - 0x28];
    u16 unk5A;
    u8 pad5C[0xBA - 0x5C];
    u16 unkBA;
} S_80178140;

void func_8000A5FC(s32, void (*)(void), s32, u32, s32);
void func_800AFA14(void);
void func_800B1F68(s32, void (*)(void));
void *func_8015C740(s32, void *);
void func_800AD1A0(void);
void func_800B1434(void);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_801882F0[];
extern u8 D_80188310[];

void func_80178140(s32 arg0) {
    S_80178140 *obj;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    func_8015C740(arg0, D_801882F0);
    obj = func_8015C740(arg0, D_801882F0);
    obj->unk5A |= 1;
    obj->unkBA |= 1;
    obj->unk20 = 160.0f;
    obj->unk24 = 10.0f;
    func_8015C740(arg0, D_80188310);
    func_800AFA14();
}
