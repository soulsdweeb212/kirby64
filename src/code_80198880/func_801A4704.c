#include "common.h"

typedef struct ObjB { u8 pad[0x3C]; u8 unk3C; } ObjB;
extern s32 *D_8004A7C4;
extern ObjB *D_800E1B50[];
extern s32 D_800EC2E0[];
extern u8 func_8012BB68[];
extern f32 D_800E17D0[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern f32 D_801CDC04;
extern f32 D_801CDC08;
void func_801A0D74(void);
void func_80199F1C(s32);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);

void func_801A4704(void) {
    func_801A0D74();
    D_800EC2E0[*D_8004A7C4] = (*(u32 *)(func_8012BB68 + 0x138) >> 19) & 0xFFF;
}

void func_8019B594(s32 arg0) {
    D_800E41D0[*D_8004A7C4] = ((D_800E6A10[*D_8004A7C4] == 1.0f) ? D_801CDC04 : D_801CDC08) + D_800E17D0[*D_8004A7C4];
}

void func_8019B4B4(s32 arg0) {
    ObjB *o = D_800E1B50[*D_8004A7C4];
    s32 v;

    if (func_8019A900(&v) == 0) {
        v = func_8019B608(0);
    }
    if (v != D_800E6A10[*D_8004A7C4] && o->unk3C == 0) {
        func_80199F1C(arg0);
    }
}

void func_8019B41C(s32 arg0) {
    ObjB *o = D_800E1B50[*D_8004A7C4];
    s32 v;

    if (func_8019A900(&v) != 0) {
        if (v != D_800E6A10[*D_8004A7C4] && o->unk3C == 0) {
            func_80199F1C(arg0);
        }
    }
}
