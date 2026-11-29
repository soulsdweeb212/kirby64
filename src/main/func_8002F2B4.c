#include "common.h"

typedef struct { s32 flags; s32 queue; s32 channel; char p[0x59]; u8 b65; } PFS;
extern char D_80098990[];
extern s32 func_80035CA0(void *, s32);
extern s32 func_80037320(s32, s32, s32, u8 *);
extern void func_8002F1A8(s32, void *);

s32 func_8002F2B4(s32 arg0, PFS *pfs, s32 ch) {
    s32 ret;
    u8 buf[0x20];
    pfs->queue = arg0;
    pfs->channel = ch;
    pfs->b65 = 0xFF;
    pfs->flags = 0;
    ret = func_80035CA0(pfs, 0xFE);
    if (ret == 2) {
        ret = func_80035CA0(pfs, 0x80);
    }
    if (ret != 0) {
        return ret;
    }
    ret = func_80037320(arg0, ch, 0x400, buf);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    if (buf[0x1F] == 0xFE) {
        return 0xB;
    }
    ret = func_80035CA0(pfs, 0x80);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    ret = func_80037320(arg0, ch, 0x400, buf);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    if (buf[0x1F] != 0x80) {
        return 0xB;
    }
    if (!(pfs->flags & 8)) {
        func_8002F1A8(ch, D_80098990 + (ch << 6));
    }
    pfs->flags = 8;
    return 0;
}
