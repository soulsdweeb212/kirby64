#include "common.h"

typedef struct { u8 pad[0x10]; u16 unk10; } S114;
typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    u8 pad38[0x114 - 0x38];
    S114 *unk114;
} S_D_8012E7C0;
extern S_D_8012E7C0 D_8012E7C0;
extern f32 D_80128F18;

f32 func_8011E2A0(void) {
    f32 v;
    if (!(D_8012E7C0.unk34 & 0x4000)) {
        v = (u32)D_8012E7C0.unk114->unk10 * D_80128F18;
        if (v != 0) {
            return v * D_80128F18;
        }
    }
    return 0.0f;
}
