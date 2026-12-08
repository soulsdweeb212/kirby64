#include "common.h"

extern f32 D_800D5CAC;
extern void *D_800D79D8[];
extern f32 D_800D7A28[];
extern f32 D_800D7A50[];
extern f32 D_800D7A78[];
extern f32 D_800D7AA0[];
extern f32 D_800D7AC8[];
extern f32 D_800D7AF0[];
typedef struct {
    u8 pad[0x3C];
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
} UnkA6F68;

void func_800A6F68(u16 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    f32 new_var;
    f32 new_var2;
    u16 idx = (((0, arg0)) - 10) >> 1;
    u16 new_var6;
    UnkA6F68 *p = D_800D79D8[idx];
    unsigned int new_var5;
    f32 c;
    f32 new_var3;
    f32 new_var4;
    if (p != NULL) {
        new_var = arg5;
        c = D_800D5CAC;
        if (c != (new_var3 = arg1)) {
            p->f3C = arg1;
            D_800D7A28[idx] = new_var3;
        }
        new_var6 = idx;
        if (c != (arg2 * 1.0f)) {
            p->f40 = arg2;
            D_800D7A50[new_var6] = arg2;
        }
        new_var4 = c;
        if (c != ((0, arg3))) {
            p->f44 = arg3;
            D_800D7A78[idx] = arg3;
        }
        new_var2 = arg4;
        if (new_var2 != c) {
            p->f48 = arg4;
            D_800D7AA0[idx] = arg4;
        }
        new_var2 = new_var4;
        if (new_var2 != (new_var * 1.0f)) {
            p->f4C = new_var;
            D_800D7AC8[idx] = new_var;
        }
        new_var5 = idx;
        if (arg6 != c) {
            do {
                p->f50 = arg6;
                D_800D7AF0[new_var5] = arg6;
            } while (0);
        }
        if (arg7 != c) {
            p->f54 = arg7;
        }
        if (arg8 != c) {
            p->f58 = arg8;
        }
        if (arg9 != c) {
            p->f5C = arg9;
        }
    }
    if (1) {
    }
}
