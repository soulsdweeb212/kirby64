#include "common.h"

extern struct { s32 a, b, c, d; } func_8012BB68[];
extern s32 D_80124740[];
extern u8 func_8012B954[];

void func_8010133C(void);

s32 func_80100DF8(s32 arg0);

s32 func_80101DA8(u8 *arg0, s32 a1, s32 a2, s32 a3) {
    u16 f = *(u16 *)(arg0 + 8);
    if (!(f & 8)) {
        if (f & 3) {
            if ((f & 4) && !(*(u32 *)((u8 *)func_8012BB68 + 0x198) >> 31)) {
                return 0;
            }
            return 1;
        }
    } else if (*(u16 *)(arg0 + 0x12) == 0) {
        return 1;
    }
    return 0;
}
