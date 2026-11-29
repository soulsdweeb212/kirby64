#include "common.h"

typedef struct { u32 w[2]; } Block;
typedef struct { Block b[11]; } SaveBlocks;

void func_80004D98(u8, void *);
extern u16 D_800D5150[];
extern s32 D_800D6B88;
extern u8 D_800EC9F8[][0x58];
extern u8 D_800ECBB0[][0x58];

void func_800B891C(s32 arg0) {
    Block *s;
    Block *d;
    u32 i;
    s32 j;
    s32 pad;

    if (D_800D6B88 >= 0 && D_800D6B88 < 3) {
        s = (Block *)(D_800EC9F8[arg0] + 0x10);
        d = (Block *)(D_800ECBB0[arg0] + 0x10);
        for (i = 0; i < 11; s++, d++) {
            for (j = 0; j < 2; j++) {
                if (s->w[j] != d->w[j]) {
                    func_80004D98(D_800D5150[arg0] + i, s);
                    break;
                }
            }
            i++;
        }
        s = (Block *)(D_800EC9F8[arg0] + 0x10);
        d = (Block *)(D_800ECBB0[arg0] + 0x10);
        for (i = 0; i < 11; i++, s++, d++) {
            for (j = 0; j < 2; j++) {
                if (s->w[j] != d->w[j]) {
                    func_80004D98(D_800D5150[arg0 + 3] + i, s);
                    break;
                }
            }
        }
        *(SaveBlocks *)(D_800ECBB0[arg0] + 0x10) = *(SaveBlocks *)(D_800EC9F8[arg0] + 0x10);
    }
}
