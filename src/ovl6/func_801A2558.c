#include "common.h"

typedef struct { u8 pad[4]; u8 kind; } Obj;
typedef struct { u8 pad[0x1C]; u8 unk1C; } Info88;
typedef struct { f32 unk0; f32 x; f32 y; f32 z; } Mover;
typedef struct {
    u8 pad[0x48];
    s32 (*unk48)(Mover *);
    u8 pad4C[0x84 - 0x4C];
    Mover *unk84;
    Info88 *unk88;
} Ent;

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4390[];
extern u8 D_800E7730[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E8E60[];
extern f32 func_8012BB68[];

void func_800F8728(s32, f32, f32);
void func_80105180(Mover *);
void func_801051AC(Mover *);
void func_801051DC(Mover *);
s32 func_80109DD8(Mover *);
s32 func_8010CE44(Mover *, f32);
s32 func_8010D138(Mover *, f32);
s32 func_8010D42C(Mover *, f32);
s32 func_8010D668(Mover *, f32);
Mover *func_8010DCAC(void);
s32 func_8010DF9C(f32 *);
void func_801A2ADC(s32);

void func_801A2558(s32 arg0) {
    f32 f;
    f32 pos[3];
    Ent *ent;
    Mover *obj;
    f32 dx;
    f32 dz;

    ent = D_800E1B50[*D_8004A7C4];
    obj = ent->unk84;
    if (arg0 == 0) {
        return;
    }
    switch (D_800E7730[*D_8004A7C4]) {
    case 1:
        f = 25.0f;
        break;
    case 2:
        f = 25.0f;
        break;
    case 4:
        f = 0.0f;
        break;
    case 3:
        f = 25.0f;
        break;
    case 6:
        f = 0.0f;
        break;
    case 0:
    case 5:
    default:
        if (D_800E0D50[*D_8004A7C4] != 0) {
            f = 25.0f;
        } else {
            f = 0.0f;
        }
        break;
    }
    if (obj != NULL) {
        func_80105180(obj);
    } else {
        obj = func_8010DCAC();
        ent->unk84 = obj;
    }
    func_801A2ADC(arg0);
    if (ent->unk88->unk1C != 0 && D_800E8E60[*D_8004A7C4] == 0) {
        func_801051DC(obj);
        if (ent->unk48 != NULL) {
            D_800E8920[*D_8004A7C4] = ent->unk48(obj);
        } else {
            D_800E8920[*D_8004A7C4] = func_80109DD8(obj);
        }
        if (D_800E8920[*D_8004A7C4] == 0) {
            D_800E8920[*D_8004A7C4] = func_8010D668(obj, f);
            if (ent->unk88->unk1C == 2) {
                if (D_800E4390[*D_8004A7C4] >= 6.2831855f) {
                    D_800E4390[*D_8004A7C4] -= 6.2831855f;
                } else if (D_800E4390[*D_8004A7C4] < 0.0f) {
                    D_800E4390[*D_8004A7C4] += 6.2831855f;
                }
                if (D_800E4390[*D_8004A7C4] > 1.5533431f && D_800E4390[*D_8004A7C4] < 1.5882497f) {
                    func_8010CE44(obj, 25.0f);
                } else if (D_800E4390[*D_8004A7C4] > 3.1241393f && D_800E4390[*D_8004A7C4] < 3.1590462f) {
                    func_8010D42C(obj, 25.0f);
                } else if (D_800E4390[*D_8004A7C4] > 4.6949358f && D_800E4390[*D_8004A7C4] < 4.7298427f) {
                    func_8010D138(obj, 25.0f);
                }
            }
        }
        dx = obj->x - D_800E25D0[*D_8004A7C4];
        dz = obj->z - D_800E2950[*D_8004A7C4];
        if (dx != 0.0f || dz != 0.0f) {
            func_800F8728(*D_8004A7C4, dx, dz);
            D_800E25D0[*D_8004A7C4] = obj->x;
            D_800E2950[*D_8004A7C4] = obj->z;
        }
        D_800E2790[*D_8004A7C4] = obj->y;
    }
    func_801051AC(obj);
    pos[0] = D_800E25D0[*D_8004A7C4];
    pos[1] = D_800E2790[*D_8004A7C4];
    pos[2] = D_800E2950[*D_8004A7C4];
    switch (func_8010DF9C(pos)) {
    case 3:
        if ((*(Obj **)((u8 *)func_8012BB68 + 0x180))->kind != 0) {
            D_800E8AE0[*D_8004A7C4] = 1;
        }
    case 2:
        if ((*(Obj **)((u8 *)func_8012BB68 + 0x17C))->kind != 0) {
            D_800E8AE0[*D_8004A7C4] = 1;
        }
    case 1:
        if ((*(Obj **)((u8 *)func_8012BB68 + 0x178))->kind != 0) {
            D_800E8AE0[*D_8004A7C4] = 1;
        }
        break;
    case 0:
    default:
        D_800E8AE0[*D_8004A7C4] = 0;
        break;
    }
}
