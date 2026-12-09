#include "common.h"

typedef union { struct { u32 w0, w1; } words; long long align; } Gfx;
extern Gfx *D_8004A3D0[];
extern u32 D_800DF4D0[];
s32 func_800AB0F4(void);
void func_800AB120(void);
void func_800AB1F0(void);
void func_800143A4(void);
void func_8001585C(void);
void func_800AB174(void);
void func_800AB244(void);
void func_80014AD4(void);
void func_80015BCC(void);
#define PUT(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
void func_80177524(s32 *arg0) {
    PUT(D_8004A3D0[0]++, 0xED078028, 0x488398);
    PUT(D_8004A3D0[1]++, 0xED078028, 0x488398);
    /* NOTE: these labels give the ROM's code but not its jump table. The ROM sends 0x13 to func_800AB120's body,
       0x14 to func_800AB174's, 0x15 to func_800AB1F0's, 0x16 to func_800AB244's, 0x17 and 0x19 to func_800143A4's,
       0x18 and 0x1A to func_80014AD4's, 0x1B and 0x1D to func_8001585C's, 0x1C and 0x1E to func_80015BCC's.
       Labeled that way, IDO keeps a value in $s0 (a 0x20 frame, not 0x18) and the code changes. Unsolved. */
    switch (func_800AB0F4()) {
    case 0x13:
        PUT(D_8004A3D0[0]++, 0xDB060010, D_800DF4D0[*arg0]);
        func_800AB120();
        break;
    case 0x14:
        PUT(D_8004A3D0[0]++, 0xDB060010, D_800DF4D0[*arg0]);
        func_800AB1F0();
        break;
    case 0x15:
        PUT(D_8004A3D0[0]++, 0xDB060010, D_800DF4D0[*arg0]);
        func_800143A4();
        break;
    case 0x16:
        PUT(D_8004A3D0[0]++, 0xDB060010, D_800DF4D0[*arg0]);
        func_8001585C();
        break;
    case 0x17:
        PUT(D_8004A3D0[0]++, 0xDB060010, D_800DF4D0[*arg0]);
        PUT(D_8004A3D0[1]++, 0xDB060010, D_800DF4D0[*arg0]);
        func_800AB174();
        break;
    case 0x18:
        PUT(D_8004A3D0[0]++, 0xDB060010, D_800DF4D0[*arg0]);
        PUT(D_8004A3D0[1]++, 0xDB060010, D_800DF4D0[*arg0]);
        func_800AB244();
        break;
    case 0x19: case 0x1A: case 0x1B: case 0x1C:
        break;
    case 0x1D:
        PUT(D_8004A3D0[0]++, 0xDB060010, D_800DF4D0[*arg0]);
        PUT(D_8004A3D0[1]++, 0xDB060010, D_800DF4D0[*arg0]);
        func_80014AD4();
        break;
    case 0x1E:
        PUT(D_8004A3D0[0]++, 0xDB060010, D_800DF4D0[*arg0]);
        PUT(D_8004A3D0[1]++, 0xDB060010, D_800DF4D0[*arg0]);
        func_80015BCC();
        break;
    }
}
