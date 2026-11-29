#include "common.h"

typedef struct { s32 id; u8 p4[4]; u8 b8; u8 b9; u8 pa[6]; s32 f10; s32 f14; u8 rest[0xC]; } A;
typedef struct { u8 p[4]; u16 fl; u8 rest[0x22]; } B;
typedef struct { u8 u0; u8 u1; u8 u2; s8 u3; u8 p4[4]; s32 f8; s32 fC; f32 x, y, z; } R;
extern s32 D_8012D0C4;
extern B D_8012D0C8[];
extern s32 D_8012D588;
extern A D_8012D648[];
s32 func_8010FC30();
void func_80110CCC();
void func_80110E94();

s32 func_80110B00(R *arg0) {
    volatile s32 pad1[5];
    s32 i;
    s32 j;
    A *pa;
    B *pb;
    s32 id;
    f32 v[3];
    volatile s32 pad2[3];
    arg0->u2 = 0;
    arg0->u3 = 0;
    pa = D_8012D648;
    for (i = 0; i < D_8012D588; i++, pa++) {
        for (j = 0, pb = D_8012D0C8; j < D_8012D0C4; j++, pb++) {
            if (func_8010FC30(pa, pb, v) != 0) {
                id = pa->id;
                if (pb->fl & 1) {
                    if (id != -1) {
                        if (pa->f10 & 0x80000004) {
                            arg0->u3 = 0x11;
                        } else {
                            arg0->u3 = 0x10;
                        }
                        arg0->fC = id;
                        arg0->u0 = pa->b8;
                        arg0->u1 = pa->b9;
                        arg0->f8 = pa->f14;
                        return 1;
                    }
                    return 0;
                }
                arg0->u2 = 0;
                func_80110CCC(pb, pa, arg0);
                func_80110E94(pb, pa);
                if (arg0->u2 != 0) {
                    arg0->u0 = pa->b8;
                    arg0->u1 = pa->b9;
                    arg0->f8 = pa->f14;
                    arg0->x = v[0];
                    arg0->y = v[1];
                    arg0->z = v[2];
                    arg0->fC = id;
                    return 1;
                }
                return 0;
            }
        }
    }
    return 0;
}
