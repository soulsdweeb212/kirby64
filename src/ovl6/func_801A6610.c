#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_800A9F98(s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF408(void);

s32 func_801A3CA8();                            /* extern */

void func_801A6610(void) {
    s32 temp_a0;
    u8 *temp_s0;
    void *temp_v0;

    temp_s0 = D_800E1B50[*D_8004A7C4];
    func_801A3CA8();
    temp_v0 = (*(void **)((u8 *)(temp_s0) + 0x94));
    if ((*(s32 *)((u8 *)(temp_v0) + 0xC)) != -1) {
        func_800AECC0((*(f32 *)((u8 *)(temp_v0) + 0x14)));
        func_800AED20((*(f32 *)((u8 *)((*(void **)((u8 *)(temp_s0) + 0x94))) + 0x14)));
        func_800A9F98((*(s32 *)((u8 *)((*(void **)((u8 *)(temp_s0) + 0x94))) + 0xC)), 1.0f);
        temp_a0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(temp_s0) + 0x94))) + 0x10));
        if (temp_a0 != -1) {
            func_800A9F98(temp_a0, 1.0f);
        }
    } else {
        func_800AF408();
    }
}
