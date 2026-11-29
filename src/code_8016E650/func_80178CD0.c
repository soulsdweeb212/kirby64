#include "common.h"

typedef struct { u8 pad[0x28]; f32 unk28; } S_178CD0;
void func_8000A5FC(s32, void (*)(void), s32, u32, s32);
void func_8000B6BC(s32);
void func_800B1F68(s32, void (*)(void));
void *func_8015C740(s32, void *);
void func_800AD1A0(void);
void func_800B1434(void);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_801883B0[];
extern u8 D_801883D0[];
extern u8 D_801883F0[];

void func_80178CC0(void) {}
void func_80178CC8(void) {}

void func_80178CD0(s32 arg0) {
    S_178CD0 *obj;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0xE, 0x80000000, 0xE);
    func_8015C740(arg0, D_801883B0);
    obj = func_8015C740(arg0, D_801883D0);
    obj->unk28 = 52.0f;
    func_8015C740(arg0, D_801883F0);
    while (1) {
        func_8000B6BC(1);
    }
}
