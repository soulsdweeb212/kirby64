#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF408(void);

s32 func_801A3CA8();                            /* extern */

void func_801A3D6C(void) {
    s32 temp_a0;
    u8 *temp_s0;
    void *temp_v0;

    temp_s0 = D_800E1B50[*D_8004A7C4];
    func_801A3CA8();
    temp_v0 = (*(void **)((u8 *)(temp_s0) + 0x94));
    if ((*(s32 *)((u8 *)(temp_v0) + 0)) != -1) {
        func_800AECC0((*(f32 *)((u8 *)(temp_v0) + 8)));
        func_800AED20((*(f32 *)((u8 *)((*(void **)((u8 *)(temp_s0) + 0x94))) + 8)));
        func_800AA018((*(s32 *)((u8 *)((*(void **)((u8 *)(temp_s0) + 0x94))) + 0)));
        temp_a0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(temp_s0) + 0x94))) + 4));
        if (temp_a0 != -1) {
            func_800AA018(temp_a0);
        }
    } else {
        func_800AF408();
    }
}
