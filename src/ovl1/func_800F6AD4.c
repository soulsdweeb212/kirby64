#include "common.h"

typedef struct { s32 a; s32 b; } Pair;
typedef struct { s32 pad[3]; void *fC; } TaskA;
typedef struct { s32 pad[4]; s32 f10; } TaskB;
void func_80007380(void *);
void func_80007BA4(void *, s32);
void func_800A41B0(f32);
void func_800BB3F0(void);
void func_800F7484(s32);
extern s32 D_800BE500;
extern s32 D_800BE504;
extern s32 D_800BE508;
extern s32 D_800BE534;
extern s32 D_800D6B70;
extern s32 D_800D6FA8;
extern s32 D_800D6FAC;
extern s32 D_800D7B78;
extern s32 D_800D7B7C;
extern s32 D_800D7B80;
extern TaskA D_80123EC0;
extern u8 D_80123EDC[];
extern s32 D_80123EEC;
extern TaskB D_80123F68;
extern u8 D_8012EB00[];
extern u8 D_8022FB50[];
extern u16 D_803B6900[];
extern u16 D_803FC100[];
typedef struct { u8 pad[0x118]; s32 f118; } Blk;
extern Blk func_8012D808;

void func_800F6AD4(Pair p) {
    s32 i;
    s32 d;

    D_800D6B70 = p.a;
    D_80123EC0.fC = (void *)((u32)D_8012EB00 - 0x1900);
    func_80007BA4(&D_80123EC0, p.a);
    i = 0;
loop:
    D_803B6900[i] = 1;
    D_803B6900[i + 0x11F80] = 1;
    D_803B6900[i + 1] = 1;
    D_803B6900[i + 0x11F81] = 1;
    D_803B6900[i + 2] = 1;
    D_803B6900[i + 0x11F82] = 1;
    D_803B6900[i + 3] = 1;
    D_803B6900[i + 0x11F83] = 1;
    i += 4;
    if (D_803FC100 != &D_803B6900[i + 0x10000]) goto loop;
    d = (u32)D_803B6900 - (u32)D_8022FB50;
    D_80123EEC = D_80123F68.f10 = d;
    D_800D6FA8 = 0;
    func_8012D808.f118 = 0;
    D_800D6FAC = 0;
    D_800D7B78 = D_800D7B7C = D_800D7B80 = 0;
    func_800A41B0(2.0f);
    if (D_800BE500 == 6 && D_800BE504 == 0 && D_800BE534 == 2) {
        func_80007380(&D_80123F68);
    } else {
        func_80007380(D_80123EDC);
    }
    func_800F7484(D_800BE508);
    func_800BB3F0();
}
