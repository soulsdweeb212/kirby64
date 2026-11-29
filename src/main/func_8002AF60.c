#include "common.h"

typedef struct { s32 p[2]; s32 f8; } B;
typedef struct {
    u8 p0[0x18]; s32 f18; u8 p1[0x10]; s32 f2C; u8 p2[4]; s32 f34;
    u8 p3[0x18]; s32 f50[14]; s32 f88; B *f8C; s32 f90;
} A;
extern void func_80026060(void *, void *, s32);
extern void func_8002C9D0(s32, s32);
extern s32 func_8002C9EC(s32);
extern s32 func_8002CCEC(s32, s32 *);
void func_8002AF60(A *arg0) {
    struct { s16 a; s16 pad[7]; } sp28;
    s32 sp24;
    s32 a2 = arg0->f18;
    if (arg0->f34 == 1 && a2 != 0) {
        if (func_8002CCEC(a2, &sp24) != 0) {
            if (arg0->f90 != 0 && func_8002C9EC(a2) + sp24 >= arg0->f8C->f8) {
                func_8002C9D0(a2, arg0->f88);
                if (arg0->f90 != -1) {
                    arg0->f90 = arg0->f90 - 1;
                }
            }
            sp28.a = 0;
            func_80026060(&arg0->f50, &sp28, arg0->f2C * sp24);
        }
    }
}
