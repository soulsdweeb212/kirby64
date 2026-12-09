#include "common.h"

typedef struct { u8 pad[0x30]; s32 unk30; } GObj_8018D430;
GObj_8018D430 *func_8000A180(s32, s32, s32, u32);
void func_8000A5FC(GObj_8018D430 *, void *, s32, s32, s32);
void func_8009B99C(s32);
void func_800A04B8(s32);
extern s32 D_800D6AB8[8];
extern void func_80151204_ovl4(void);

void func_801512F0_ovl4(void) {
    GObj_8018D430 *obj;
    s32 i;

    func_8009B99C(0x200);
    func_800A04B8(0x10);
    obj = func_8000A180(0, 0, 0x18, 0x80000000);
    func_8000A5FC(obj, func_80151204_ovl4, 0x10, 8, 0x10);
    obj->unk30 = 1;
    obj = func_8000A180(0, 0, 0x18, 0x80000000);
    func_8000A5FC(obj, func_80151204_ovl4, 0x10, 0x10, 0x10);
    obj->unk30 = 2;
    for (i = 0; i < 8; i++) {
        D_800D6AB8[i] = 0;
    }
}
