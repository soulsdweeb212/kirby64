#include "common.h"

/* identical to func_8001AF90 in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to func_800174D8 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 unk0; u8 unk1; u8 unk2; u8 unk3;
    u8 unk4; u8 unk5; u8 unk6; u8 unk7;
} Rec;
typedef struct { u16 button; s8 stick_x; u8 errno; } Out;

extern Rec D_80098AB0[];
extern u8 D_80098AF1;

void func_8002F640(u8 *arg0, Out *arg1) {
    Rec *p;
    Rec tmp;
    s32 i;
    u8 flags;

    flags = 0;
    p = D_80098AB0;
    for (i = 0; i < D_80098AF1; i++, p++, arg1++) {
        tmp = *p;
        arg1->errno = (tmp.unk2 & 0xC0) >> 4;
        if (arg1->errno == 0) {
            arg1->button = (tmp.unk5 << 8) | tmp.unk4;
            arg1->stick_x = tmp.unk6;
            flags |= 1 << i;
        }
    }
    *arg0 = flags;
}
