#include "common.h"

typedef struct {
    void *p[3];
} PtrArr3;

typedef struct {
    u8 pad0[0x20];
    f32 x;
    f32 y;
} Obj157840;

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern s32 D_800EA1A0[];
extern PtrArr3 D_8015AA60;
extern s32 D_8015B6C4[][2];
extern u8 D_8015B6DC[];
extern s32 D_8015B6FC[][2];
extern s32 D_8015C6D0;
void func_800AD1A0(void);
void func_800B1434(void);
void func_8000A5FC(s32, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800ACBDC(s32);
void func_800B1900(u16);
void func_800B1F68(s32, void *);
void func_800BB468(s32, s32);
Obj157840 *func_8015C740(s32, void *);

void func_80157840(s32 arg0, s32 arg1) {
    PtrArr3 sp6C;
    Obj157840 *obj;
    s32 i;
    s32 j;

    sp6C = D_8015AA60;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    for (i = 2; i >= 0; i--) {
        func_800A7678(0xD3);
        obj = func_8015C740(arg0, sp6C.p[i]);
        obj->x = D_8015B6C4[arg1][0];
        obj->y = D_8015B6C4[arg1][1];
        for (j = 0; j < 30; j++) {
            if (D_800EA1A0[D_8015C6D0] == 4) {
                func_800ACBDC(arg0);
                func_800B1900(*D_8004A7C4);
            }
            func_8000B6BC(1);
        }
        func_800ACBDC(arg0);
    }
    if (D_800EA1A0[D_8015C6D0] == 4) {
        func_800ACBDC(arg0);
        func_800B1900(*D_8004A7C4);
    }
    D_800EA1A0[D_8015C6D0] = 3;
    func_800A7678(0xE);
    obj = func_8015C740(arg0, D_8015B6DC);
    obj->x = D_8015B6FC[arg1][0];
    obj->y = D_8015B6FC[arg1][1];
    func_800BB468(0, 0);
    for (j = 0; j < 15; j++) {
        obj->x -= 1.0f;
        obj->y -= 1.0f;
        func_8000B6BC(1);
        obj->x += 1.0f;
        obj->y += 1.0f;
        func_8000B6BC(1);
    }
    func_800ACBDC(arg0);
    D_800EA1A0[D_8015C6D0] = 2;
    func_800B1900(*D_8004A7C4);
}
