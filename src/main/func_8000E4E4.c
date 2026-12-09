#include "common.h"

f32 func_8000E4E4(f32 *o, s32 k) {
    switch (k) {
    case 1: return o[0x14 / 4];
    case 2: return o[0x18 / 4];
    case 3: return o[0x1C / 4];
    case 5: return o[0x8 / 4];
    case 6: return o[0xC / 4];
    case 7: return o[0x10 / 4];
    case 8: return o[0x20 / 4];
    case 9: return o[0x24 / 4];
    case 10: return o[0x28 / 4];
    case 4: break;
    }
}
