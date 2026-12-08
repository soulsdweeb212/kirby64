#include "common.h"

typedef struct {
    u8 p[0x70];
    s32 slot;
} A;
extern s32 D_80048C50[3];
extern s32 D_80048C5C;
extern s32 D_80048C60;
extern s32 D_80048C6C;
extern s32 D_80048C88;
extern s32 func_80030410(void);
extern s32 func_800391B0(void);
extern s32 func_800314D0(void);

s32 func_80000A44(A *arg0) {
    s32 i;
    s32 cur;
    s32 next;
    s32 fb;

    if (D_80048C5C != 0) {
        return 1;
    }
    if (D_80048C60 != 0) {
        return 0;
    }
    next = func_80030410();
    cur = func_800391B0();
    if (arg0->slot != -1) {
        fb = D_80048C50[arg0->slot];
        if (fb != 0 && cur != fb && next != fb) {
            D_80048C60 = D_80048C5C = fb;
            D_80048C88 = 0;
            D_80048C6C = func_800314D0();
            return 1;
        }
    }
    for (i = 0; i < 3; i++) {
        fb = D_80048C50[i];
        if (fb != 0 && cur != fb && next != fb) {
            D_80048C5C = fb;
            D_80048C88 = 0;
            D_80048C6C = func_800314D0();
            return 1;
        }
    }
    return 0;
}
