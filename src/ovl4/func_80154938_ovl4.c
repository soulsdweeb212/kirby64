#include "common.h"

void func_80008DA8(s32);
s32 func_8000A5FC(s32, void *, s32, s32, s32);
s32 func_800A8C40(s32);
void *func_800AC954(s32, s32, s32);
s32 func_800AEC70(s32, s32, s32);
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern s32 D_800DE6D0[];
extern s32 D_800DEC10[];
extern s32 D_800E02D0[];
extern s32 D_8015A688;
extern s32 D_8015A68C;
extern u8 func_801548DC[];

void func_80154938_ovl4(void)
{
    s32 obj;
    void *p;
    s32 id;
    s32 flags;

    id = func_800AEC70(0x11, 0x3E, 0x3F);
    obj = D_800DE350[id];
    func_80008DA8(D_800DE510[id]);
    func_80008DA8(D_800DE6D0[id]);
    func_80008DA8(D_800DEC10[id]);
    if (D_8015A68C & 4) {
        flags = 0x40002;
    } else {
        flags = 0x40001;
    }
    D_800E02D0[id] = flags;
    p = func_800AC954(obj, 0, func_800A8C40(flags));
    func_8000A5FC(obj, func_801548DC + 0x1C, 0x12, 0x10, 0x12);
    *(f32 *)((u8 *)p + 0x20) = 10.0f;
    *(f32 *)((u8 *)p + 0x24) = 10.0f;
    D_8015A688 = 0;
}
