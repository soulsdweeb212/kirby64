#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_;
typedef struct { u8 pad[5]; u8 unk5; u8 pad6[6]; f32 unkC; u8 pad10[0x10]; s32 unk20; } AnimTrk;
typedef struct { u8 pad[0x74]; f32 unk74; f32 unk78; } AnimObj;

extern f32 D_80040848;
extern f32 D_8004084C;
AnimTrk *func_8000E3F8(s32, u8);
f32 func_8000CF84(AnimTrk *);
f32 func_8000D030(AnimTrk *);
f32 func_8000E474(AnimObj *, s32);
f32 func_8000E4E4(s32, s32);
void func_8001E300(Vec3f_ *, s32, f32);

s32 func_8000E554(s32 arg0, AnimObj *arg1, f32 *arg2, f32 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, Vec3f_ *arg8, s32 *arg9) {
    AnimTrk *a;

    a = func_8000E3F8(arg4, arg6);
    if (a != NULL && a->unk5 != 0) {
        if (arg0 == 0 && D_80040848 != arg1->unk74) {
            a->unkC += arg1->unk78;
        }
        *arg2 = func_8000CF84(a);
        if (arg7 != 0) {
            *arg3 = func_8000D030(a);
        }
    } else if (arg6 == 5 || arg6 == 6 || arg6 == 7) {
        if (*arg9 != 0) {
            switch (arg6) {
            case 5:
                *arg2 = arg8->x;
                break;
            case 6:
                *arg2 = arg8->y;
                break;
            case 7:
                *arg2 = arg8->z;
                break;
            }
        } else {
            a = func_8000E3F8(arg4, 4);
            if (a != NULL && a->unk5 != 0) {
                if (arg0 == 0 && D_8004084C != arg1->unk74) {
                    a->unkC += arg1->unk78;
                }
                *arg2 = func_8000CF84(a);
                if (*arg2 < 0.0f) {
                    *arg2 = 0.0f;
                } else if (*arg2 > 1.0f) {
                    *arg2 = 1.0f;
                }
                func_8001E300(arg8, a->unk20, *arg2);
                switch (arg6) {
                case 5:
                    *arg2 = arg8->x;
                    break;
                case 6:
                    *arg2 = arg8->y;
                    break;
                case 7:
                    *arg2 = arg8->z;
                    break;
                }
                *arg9 = 1;
            } else if (arg0 == 0) {
                if (arg5 == 0) {
                    return 1;
                }
                *arg2 = func_8000E4E4(arg5, arg6);
            } else {
                *arg2 = func_8000E474(arg1, arg6);
            }
        }
    } else if (arg0 == 0) {
        if (arg5 == 0) {
            return 1;
        }
        *arg2 = func_8000E4E4(arg5, arg6);
    } else {
        *arg2 = func_8000E474(arg1, arg6);
    }
    return 0;
}
