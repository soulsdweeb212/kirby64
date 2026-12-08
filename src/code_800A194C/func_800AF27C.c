#include "common.h"

typedef struct GObj {
    s32 unk0;
    u8 pad4[0x3C - 4];
    struct GObj2 *unk3C;
} GObj;
extern GObj *D_8004A7C4;
extern u32 D_800DD8D0[];
void func_8000B6BC(s32);

s32 func_800AF230(void);

void func_800AF27C(void) {
    while (!(D_800DD8D0[D_8004A7C4->unk0] & 0xC0000000)) {
        func_8000B6BC(1);
    }
    D_800DD8D0[D_8004A7C4->unk0] &= 0x3FFFFFFF;
}
