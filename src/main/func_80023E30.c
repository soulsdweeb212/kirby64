#include "common.h"

typedef struct Tb { u8 p0[0x1C]; s32 *t1C; s32 *t20; u8 p24[4]; u16 n28; u16 n2A; } Tb;
extern Tb D_800978E0;
extern s32 func_80023D5C(s32);

s32 func_80023E30(u16 i) {
    if (i >= D_800978E0.n2A) {
        return 0;
    }
    return func_80023D5C(D_800978E0.t20[i]);
}
