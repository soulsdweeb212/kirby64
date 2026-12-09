#include "common.h"

void func_80008DA8(s32);
s32 func_8000A5FC(s32, void *, s32, s32, s32);
s32 func_800A8C40(s32);
u8 *func_800AC954(s32, s32, s32);
s32 func_800AEC70(s32, s32, s32);
void func_800AD1A0(void);
extern s32 D_8004A7C4;
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern s32 D_800DE6D0[];
extern s32 D_800DEC10[];
extern s32 D_800E02D0[];
typedef struct { u8 pad[3]; u8 unk3; s32 unk4; } Unk8015A560;
extern Unk8015A560 *D_8015A560;

u8 *func_80153F2C_ovl4(void)
{
    s32 saved;
    u8 *p;
    s32 id;

    saved = D_8004A7C4;
    id = func_800AEC70(0x11, D_8015A560->unk3, D_8015A560->unk3 + 1);
    D_8004A7C4 = D_800DE350[id];
    func_80008DA8(D_800DE510[id]);
    func_80008DA8(D_800DE6D0[id]);
    func_80008DA8(D_800DEC10[id]);
    D_800E02D0[id] = D_8015A560->unk4;
    p = func_800AC954(D_8004A7C4, 1, func_800A8C40(D_8015A560->unk4));
    p[0x13] |= 4;
    func_8000A5FC(D_8004A7C4, func_800AD1A0, 0xE, 0x10, 0xE);
    D_8004A7C4 = saved;
    return p;
}
