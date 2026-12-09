#include "common.h"

typedef struct { u32 w0, w1; } Gw;
extern s32 D_800DD6F4;
extern s32 D_800DD6F8;
extern s8 D_800DD70A;
extern s16 D_800D4E64, D_800D4E68, D_800D4E6C, D_800D4E70;
extern s8 D_800D4E74;
typedef struct { char p[0x74]; f32 f74; f32 f78; } S74;
extern S74 *D_800D79D8[];
extern f32 D_800D5DF8, D_800D5DF4;
extern s32 func_8000B6BC(s32);
extern void func_800AAF34(s32, s32, f32);

void func_800AB6D8(Gw **pp, s32 a1, s16 a2, s16 a3);

void func_800AB790(Gw **pp, s32 a1, s16 a2, s16 a3, s16 a4) {
    (*pp)->w0 = 0xE8000000;
    *pp += 1;
    (*pp)->w0 = a3 | D_800DD6F8;
    (*pp)->w1 = 0x07000000;
    *pp += 1;
    func_800AB6D8(pp, a1, a2, a4);
}




