#include "common.h"

typedef struct { u8 pad[0x5A]; u16 f5A; u8 pad2[0x5E]; u16 fBA; } S8015C740;
typedef struct { u8 pad[0xD]; u8 fD; } Obj801758AC;
void func_8000A5FC(Obj801758AC *, void (*)(void), s32, u32, s32);
void func_8000A888(Obj801758AC *, u8, s32);
void func_800AFA14(void);
void func_800B1F68(s32, void (*)(void));
S8015C740 *func_8015C740(Obj801758AC *, void *);
void func_800AD1A0(void);
void func_800B1434(void);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_80187618[];
extern u8 D_80187638[];
extern u8 D_80187658[];
extern u8 D_80187678[];
extern u8 D_80187698[];
extern u8 D_801876B8[];
extern u8 D_801876D8[];
extern u8 D_801876F8[];
extern u8 D_8018ECD8;

void func_801758AC(Obj801758AC *arg0) {
    S8015C740 *v;

    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DEF90[*D_8004A7C4] = 0;
    func_8000A5FC(arg0, func_800AD1A0, 0xE, 0x80000000, 0xE);
    func_8000A888(arg0, arg0->fD, 0x18);
    if (D_8018ECD8 == 3) {
        func_8015C740(arg0, D_80187658);
        func_8015C740(arg0, D_80187678);
        v = func_8015C740(arg0, D_80187698);
        v->f5A |= 1;
        v->fBA |= 1;
        func_8015C740(arg0, D_80187618);
        v = func_8015C740(arg0, D_80187638);
        v->f5A |= 1;
        v->fBA |= 1;
    } else {
        func_8015C740(arg0, D_801876B8);
        func_8015C740(arg0, D_801876D8);
        v = func_8015C740(arg0, D_801876F8);
        v->f5A |= 1;
        v->fBA |= 1;
    }
    func_800AFA14();
}
