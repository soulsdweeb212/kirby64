#include "common.h"

void func_801E297C_ovl11(void *arg0) {
    void *temp_v0;

    temp_v0 = (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x10));
    (*(f32 *)((u8 *)(temp_v0) + 0x34)) += 0.13962634f;
    while ((*(f32 *)((u8 *)(temp_v0) + 0x34)) >= 6.2831855f) {
        (*(f32 *)((u8 *)(temp_v0) + 0x34)) -= 6.2831855f;
    }
    while ((*(f32 *)((u8 *)(temp_v0) + 0x34)) < 0.0f) {
        (*(f32 *)((u8 *)(temp_v0) + 0x34)) += 6.2831855f;
    }
}
