#include "common.h"

typedef struct {
    u8 pad0[0x20];
    f32 unk20;
    f32 unk24;
    u8 pad28[0x5A - 0x28];
    u16 unk5A;
    u8 pad5C[0xBA - 0x5C];
    u16 unkBA;
} Obj80183AFC;

void func_8000A5FC(s32, void *, s32, u32, s32);
void func_800AFA14(void);
void func_800B1F68(s32, void *);
Obj80183AFC *func_8015C740(s32, void *);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_8018A690[];
extern u8 D_8018A6B0[];
extern u8 D_8018A990[];
void func_800AD1A0(void);
void func_800B1434(void);

void func_80183AFC(s32 arg0) {
    Obj80183AFC *v;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    func_8015C740(arg0, D_8018A690);
    v = func_8015C740(arg0, D_8018A690);
    v->unk20 = 160.0f;
    v->unk5A |= 1;
    v->unkBA |= 1;
    v->unk24 = 10.0f;
    func_8015C740(arg0, D_8018A6B0);
    func_8015C740(arg0, D_8018A990);
    func_800AFA14();
}
