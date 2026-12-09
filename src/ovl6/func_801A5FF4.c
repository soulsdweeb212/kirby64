#include "common.h"

typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[0x88 - 0x41]; s32 unk88; } Obj;

extern s32 *D_8004A7C4;
extern s32 D_800D7118[];
extern void *D_800DEF90[];
extern Obj *D_800E1B50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern u16 D_800E77A0[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern f32 D_801CDFD0;
void func_800B7790(void);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AF408(f32);
void func_801A630C(void);
void func_801A63BC(s32);

void func_801A5FF4(s32 arg0) {
    Obj *obj = D_800E1B50[*D_8004A7C4];
    s32 slot = D_800D7118[0];
    s32 x88 = obj->unk88;
    f32 v = D_801CDFD0;
    f32 z;

    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = v;
    D_800E3910[*D_8004A7C4] = 0.0f;
    z = D_800E3910[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = z;
    D_800E3590[*D_8004A7C4] = z;
    D_800E33D0[*D_8004A7C4] = z;
    D_800E3210[*D_8004A7C4] = z;
    D_800E3050[*D_8004A7C4] = z;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = v;
    func_800AF408(v);
    D_800E98E0[*D_8004A7C4] = 0;
    func_800A7678(0xC4);
    if (D_800D7118[0] == 1) {
        s32 t = D_800D7118[14] + 1;
        if (t >= 6) {
            D_800D7118[14] = 1;
        } else {
            D_800D7118[14] = t;
        }
    }
    if (D_800D7118[0] == -1) {
        slot = D_800D7118[0] = 1;
        D_800E98E0[*D_8004A7C4] = 1;
        D_800D7118[14] = 1;
    }
    D_800D7118[slot] = D_800E77A0[*D_8004A7C4];
    D_800D7118[slot + 5] = x88;
    {
        s32 t = D_800D7118[0] + 1;
        if (t >= 6) {
            D_800D7118[0] = 1;
        } else {
            D_800D7118[0] = t;
        }
    }
    D_800DEF90[*D_8004A7C4] = func_800B7790;
    D_800E8E60[*D_8004A7C4] = 1;
    func_801A630C();
    func_8000B6BC(5);
    D_800E33D0[*D_8004A7C4] = 0.0f;
    z = D_800E33D0[*D_8004A7C4];
    D_800E3210[*D_8004A7C4] = z;
    D_800E3050[*D_8004A7C4] = z;
    if (D_800E98E0[*D_8004A7C4] != 0) {
        func_801A63BC(arg0);
    }
    obj->unk40 = 1;
}
