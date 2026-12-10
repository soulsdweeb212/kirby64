#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];

void func_801B857C(void *arg0) {
    void *temp_v0;

    if (arg0 != NULL) {
        temp_v0 = (*(void **)((u8 *)(arg0) + 0x4C));
        if (temp_v0 != NULL) {
            (*(f32 *)((u8 *)(temp_v0) + 4)) = (f32) D_800E25D0[*D_8004A7C4];
            (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x4C))) + 8)) = (f32) D_800E2790[*D_8004A7C4];
            (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x4C))) + 0xC)) = (f32) D_800E2950[*D_8004A7C4];
            (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x4C))) + 0x10)) = (f32) D_800E4010[*D_8004A7C4];
            (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x4C))) + 0x14)) = (f32) D_800E41D0[*D_8004A7C4];
            (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x4C))) + 0x18)) = (f32) D_800E4390[*D_8004A7C4];
        }
    }
}
