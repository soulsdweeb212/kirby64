#include "common.h"

typedef struct { u8 p0[0xC]; u8 cmd; u8 id; u8 p0e[2]; s32 f10; s32 f14; s32 f18; } Req;
extern u8 D_80048DA0[];
s32 func_80032060(void *);
s32 func_80038F60(void *, s32, s32);
s32 func_8002F810(void *, s32, s32);
s32 func_8002FF10(void *, s32, s32, s32);
s32 func_80033C40(void *, s32, s32, s32);

void func_80004DC8(Req *r) {
    switch (r->cmd) {
    case 0:
        r->f18 = func_80032060(D_80048DA0);
        break;
    case 1:
        r->f18 = func_80038F60(D_80048DA0, r->id, r->f10);
        break;
    case 2:
        r->f18 = func_8002F810(D_80048DA0, r->id, r->f10);
        break;
    case 3:
        r->f18 = func_8002FF10(D_80048DA0, r->id, r->f10, r->f14);
        break;
    case 4:
        r->f18 = func_80033C40(D_80048DA0, r->id, r->f10, r->f14);
        break;
    }
}
