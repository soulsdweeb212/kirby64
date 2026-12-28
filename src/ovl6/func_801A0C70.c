#include "common.h"

typedef struct { u8 pad[8]; s32 f8; u8 tail[0x14]; } R;
extern s32 *D_8004A7C4;
extern f32 D_800E7B20[];
extern s32 func_80110150(R *);
extern s32 func_80110B00(R *);
extern s32 func_80110FD4(R *);

s32 func_801A0C70(void) {
    s32 ret;
    f32 save;
    R r;

    ret = 0;
    save = D_800E7B20[*D_8004A7C4];
    if (func_80110B00(&r) != 0) {
        ret = 1;
    }
    if (ret != 1 && func_80110FD4(&r) != 0) {
        switch (r.f8) {
        case 0:
            break;
        case 1:
        case 2:
        case 7:
        case 8:
        case 15:
        case 16:
        case 20:
        case 21:
        case 27:
        case 35:
            ret = 1;
            break;
        }
    }
    if (ret != 1 && func_80110150(&r) != 0) {
        ret = 1;
    }
    D_800E7B20[*D_8004A7C4] = save;
    return ret;
}
