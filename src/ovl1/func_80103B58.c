#include "common.h"

typedef struct { char pad[0x30]; s32 u30; } PA;
typedef struct { u8 pad[2]; u8 flags; u8 pad2; s32 u4; u8 rest[0xB0]; } EL;
extern f32 D_80128A68;
extern f32 D_80128A6C;
extern s32 D_80129410;
extern PA *D_8012BCF8;
extern u32 D_8012D940;
extern EL D_8012D948[];
s32 func_80103004();
s32 func_801033A8(void *, void *, void *);

s32 func_80103B58(f32 *arg0, s32 arg1, s32 arg2, s32 arg3, u32 *arg4) {
    f32 sp54;
    u32 i;
    u32 best;
    s32 pad[2];
    sp54 = D_80128A68;
    D_8012BCF8->u30 = D_80129410;
    func_80103004(&sp54);
    best = 0x14;
    for (i = 0; i < D_8012D940; i++) {
        if (!(D_8012D948[i].flags & 1)) {
            D_8012BCF8->u30 = D_8012D948[i].u4;
            if (func_801033A8(&D_8012D948[i], (char *)D_8012BCF8 + 8, (char *)D_8012BCF8 + 0x14) != 0 && func_80103004(&sp54, arg1, arg2, arg3) != 0) {
                best = i;
            }
        }
    }
    if (sp54 != D_80128A6C) {
        if (arg0 != NULL) {
            *arg0 = sp54;
        }
        if (arg4 != NULL) {
            *arg4 = best;
        }
        return 1;
    }
    return 0;
}
