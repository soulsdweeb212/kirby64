#include "common.h"

typedef struct { s32 w[22]; } Big;
typedef struct { u8 pad[0xC]; f32 c; } Inner;
typedef struct { s32 pad0; Inner *i4; s32 p8, pc; } Ent;
typedef struct { s32 pad0; Ent *e4; } Tab;
typedef struct {
    u8 pad0[4]; u8 u4; u8 pad5[0xF]; u8 u14; u8 u15; u8 pad16[0x1A];
    s32 u30; s32 u34; u8 pad38[0xEC - 0x38]; s32 uEC; s32 uF0;
    u8 padF4[0x164 - 0xF4]; f32 u164; f32 u168;
} St;
extern St D_8012E7C0;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2950[], D_800E6A10[], D_800E6BD0[];
extern s32 D_800E5F90[];
extern s32 D_8012E968;
extern Big D_8012BCA0;
extern Tab *D_80129114;
extern s32 func_8010CABC(void *, void *);
extern void func_8001E300(f32 *, void *, f32);
extern void func_800F8570(s32, f32 *);
extern void func_80122F6C(s32, s32);
extern void func_801229D0(void);

s32 func_801226FC(void) {
    s32 var_v1;
    Big sp3C;
    f32 f;
    f32 sp2C[3];
    f32 *p;
    Inner *in;

    if (D_8012E7C0.u15 == 0 && D_8012E7C0.u4 == 0 && !(D_8012E7C0.u34 & 5)) {
        var_v1 = 0;
        sp3C = D_8012BCA0;
        if ((D_800E6A10[*D_8004A7C4] == 1.0f && D_8012E7C0.uEC != 0) || (D_800E6A10[*D_8004A7C4] == -1.0f && D_8012E7C0.uF0 != 0)) {
            if (func_8010CABC(&D_8012E968, &D_8012BCA0) != 0) {
                if ((((u32)D_8012BCA0.w[0] >> 19) & 7) == 7 || (((u32)D_8012BCA0.w[0] >> 19) & 0x38) == 0x38) {
                    var_v1 = 1;
                }
            }
        }
        D_8012BCA0 = sp3C;
        if (var_v1 != 0) {
            f = (D_800E6A10[*D_8004A7C4] == 1.0f) ? -0.25f : 0.25f;
            in = D_80129114->e4[D_800E5F90[*D_8004A7C4]].i4;
            p = &D_800E6BD0[*D_8004A7C4];
            D_800E6BD0[*D_8004A7C4] = (1 / in->c) * f + *p;
            func_800F8570(*D_8004A7C4, p);
            func_8001E300(sp2C, D_80129114->e4[D_800E5F90[*D_8004A7C4]].i4, D_800E6BD0[*D_8004A7C4]);
            D_800E25D0[*D_8004A7C4] = sp2C[0];
            D_800E2950[*D_8004A7C4] = sp2C[2];
            D_8012E7C0.u30 = 0;
            D_8012E7C0.u164 = D_8012E7C0.u168 = 0.0f;
            func_80122F6C(0xE, 0xB);
            func_801229D0();
            return 1;
        }
    }
    return 0;
}
