#include "common.h"

typedef struct { u8 pad0[0x3C]; u8 unk3C; } Obj;

extern s32 *D_8004A7C4;
extern Obj *D_800E1B50[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern f32 D_801CDC60;
extern f32 D_801CDC64;
extern f32 D_801CDC68;
extern f32 D_801CDC6C;
extern f32 D_801CDC70;
extern f32 D_801CDC74;
extern f32 D_801CDC78;
extern f32 D_801CDC7C;
void func_8019C79C(void);

void func_8019C9B0(f32 arg0, u8 arg1) {
    Obj *obj = D_800E1B50[*D_8004A7C4];

    if (obj->unk3C != 0) {
        if (obj->unk3C == 1) {
            func_8019C79C();
        }
        if (arg1 != 1) {
            if (obj->unk3C < arg1 * 0.5f) {
                if (D_800E6A10[*D_8004A7C4] == 1.0f) {
                    D_800E9020[*D_8004A7C4] -= arg0 * D_801CDC60 / 180.0f;
                } else {
                    D_800E9020[*D_8004A7C4] += arg0 * D_801CDC64 / 180.0f;
                }
            } else if (obj->unk3C == arg1 * 0.5f) {
                if (D_800E6A10[*D_8004A7C4] == 1.0f) {
                    D_800E9020[*D_8004A7C4] -= arg0 * D_801CDC68 / 180.0f;
                } else {
                    D_800E9020[*D_8004A7C4] += arg0 * D_801CDC6C / 180.0f;
                }
            } else if (obj->unk3C < arg1) {
                if (D_800E6A10[*D_8004A7C4] == 1.0f) {
                    D_800E9020[*D_8004A7C4] -= arg0 * D_801CDC70 / 180.0f;
                } else {
                    D_800E9020[*D_8004A7C4] += arg0 * D_801CDC74 / 180.0f;
                }
            } else {
                obj->unk3C = 0;
                D_800E9020[*D_8004A7C4] = 0.0f;
                if (D_800E6A10[*D_8004A7C4] == 1.0f) {
                    D_800E9020[*D_8004A7C4] += D_801CDC78;
                } else {
                    D_800E9020[*D_8004A7C4] -= D_801CDC7C;
                }
                return;
            }
            obj->unk3C++;
        }
    }
}
