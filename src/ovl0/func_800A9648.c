#include "common.h"

typedef struct { s32 f0; s32 f4; u32 f8; } M;
extern s32 *D_8004A7C4;
extern s32 D_800DFA10[];
extern s32 D_800DFD90[];
extern s32 D_800DFBD0[];
extern void func_800AF618(s32, s32 **, s32);
extern void func_800AF4BC(void *, s32, s32);
M *func_800A9648(M *m) {
    switch (m->f8) {
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
        func_800AF618(D_800DFA10[*D_8004A7C4] = m->f0, (s32 **)(D_800DFD90[*D_8004A7C4] = m->f4), D_800DFBD0[*D_8004A7C4]);
        break;
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1E:
        func_800AF4BC((void *)(D_800DFA10[*D_8004A7C4] = m->f0), D_800DFD90[*D_8004A7C4] = m->f4, D_800DFBD0[*D_8004A7C4]);
        break;
    case 0x1F:
    case 0x3E7:
        break;
    }
    return m;
}
