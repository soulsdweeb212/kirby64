#include "common.h"

typedef struct Z { u32 b:13; u32 c:3; u32 d:16; u32 u4; s32 u8; s32 uC; s32 u10; s32 u14; s32 u18; s32 u1C; s32 u20; s32 u24; s32 u28; s32 u2C; } Z;
typedef struct Obj { u8 p[0x44]; s32 u44; void *u48; u8 p4C[0x2C]; s32 u78; s32 u7C; } Obj;
typedef struct V { u8 p[4]; f32 u4, u8, uC; } V;
extern s32 *D_8004A7C4;
extern Obj *D_800E1B50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern s32 D_800E8920[], D_800E8E60[];
extern Z D_8012BCA0;
extern char func_8010B284[], func_8010B480[], func_8010B67C[], func_8010B860[], func_8010C184[], func_8010C274[];
extern void func_800F8728(s32, f32, f32);
extern s32 func_8010DC24(s32);

void func_801A187C(V *arg0) {

    Obj *t0;
    f32 fv0;
    f32 fv1;
    t0 = D_800E1B50[*D_8004A7C4];
    if (D_800E8E60[*D_8004A7C4] != 1) {
        fv0 = arg0->u4 - D_800E25D0[*D_8004A7C4];
        fv1 = arg0->uC - D_800E2950[*D_8004A7C4];
        if (fv0 != 0.0f || fv1 != 0.0f) {
            func_800F8728(*D_8004A7C4, fv0, fv1);
        }
    }
    D_800E25D0[*D_8004A7C4] = arg0->u4;
    D_800E2790[*D_8004A7C4] = arg0->u8;
    D_800E2950[*D_8004A7C4] = arg0->uC;
    if (t0->u48 != (void *)func_8010C274 && t0->u48 != (void *)func_8010C184 && t0->u48 != (void *)func_8010B480 &&
        t0->u48 != (void *)func_8010B284 && t0->u48 != (void *)func_8010B67C && t0->u48 != (void *)func_8010B860) {
        if (D_800E8920[*D_8004A7C4] == 1) {
            t0->u78 = D_8012BCA0.uC;
            t0->u7C = D_8012BCA0.u8;
        } else {
            t0->u78 = 0;
            t0->u7C = 0;
        }
    } else {
        t0->u78 = 0;
        t0->u7C = 0;
    }
    if (t0->u48 != (void *)func_8010C274 && t0->u48 != (void *)func_8010C184 && t0->u48 != (void *)func_8010B480 &&
        t0->u48 != (void *)func_8010B284 && t0->u48 != (void *)func_8010B67C && t0->u48 != (void *)func_8010B860) {
        t0->u44 = 0;
        if (D_8012BCA0.b & 0xE00) {
            t0->u44 = func_8010DC24(D_8012BCA0.u8);
        }
        if ((D_8012BCA0.b & 7) && t0->u44 == 0) {
            t0->u44 = func_8010DC24(D_8012BCA0.u20);
        }
        if ((D_8012BCA0.b & 0x38) && t0->u44 == 0) {
            t0->u44 = func_8010DC24(D_8012BCA0.u2C);
        }
        if ((D_8012BCA0.b & 0x1C0) && t0->u44 == 0) {
            t0->u44 = func_8010DC24(D_8012BCA0.u14);
        }
    }
}
