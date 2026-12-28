#include "common.h"

typedef struct {
    u8 pad[0x54];
    u8 unk54;
} Sub;

typedef struct {
    u8 pad[0x64];
    Sub *unk64;
} Obj;

extern s32 *D_8004A7C4;
extern Obj *D_800DFBD0[];
extern s32 D_800E9AA0[];

void func_801DDF24_ovl16(s32 arg0) {
    Sub *s = D_800DFBD0[*D_8004A7C4]->unk64;

    if (D_800E9AA0[*D_8004A7C4] == 0 && s != NULL) {
        s->unk54 = 0;
    }
}
