#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];

typedef struct {
    u8 pad0[0xE4];
    s32 unkE4;
    s32 unkE8;
    u8 padEC[0x14];
    u16 unk100;
    u16 unk102;
} S_8012E7C0;
extern S_8012E7C0 D_8012E7C0;
extern u8 D_8012E968[];

s32 func_8010D8A4(void *);

s32 func_80122460(void) {
    if (D_8012E7C0.unkE4 != 0 && D_800E3210[*D_8004A7C4] > 0.0f) {
        if ((D_8012E7C0.unk100 == 4 || D_8012E7C0.unk100 == 5) && func_8010D8A4(D_8012E968) != 0) {
            return 1;
        }
    } else if (D_8012E7C0.unkE8 != 0 && D_800E3210[*D_8004A7C4] <= 0.0f && D_8012E7C0.unk102 == 4 && func_8010D8A4(D_8012E968) != 0) {
        return 1;
    }
    return 0;
}
