#include "common.h"

typedef struct { u8 pad[0x1C]; s32 unk1C; } Sub801A69A8;
typedef struct {
    u8 pad0[0x34]; s32 unk34;
    u8 pad38[0x40 - 0x38]; u8 unk40; u8 pad41[2]; u8 unk43; s32 unk44;
    u8 pad48[0x94 - 0x48]; Sub801A69A8 *unk94;
} Obj801A69A8;
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern void *D_800DEF90[], *D_800DF150[];
extern Obj801A69A8 *D_800E1B50[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3590[], D_800E3750[], D_800E3910[], D_800E3AD0[], D_800E3C90[], D_800E3E50[];
extern f32 D_800E64D0[], D_800E6690[], D_800E6850[];
extern u8 D_801C2994[];
void func_800A22D4(u16 *);
void func_800A2300(s32);
void func_800A447C(s32, s32, void *);
void func_800A7678(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B6474();
void func_801A3E80(s32);

void func_801A69A8(s32 arg0) {
    Obj801A69A8 *s = D_800E1B50[*D_8004A7C4];
    s32 n = s->unk44;
    if (n == 0) {
        n = 1;
    }
    D_800DF150[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = (void *)func_800B6474;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] =
        D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;
    if (s->unk34 != 0) {
        func_800A22D4((u16 *)s->unk34);
    }
    func_800A2300(arg0);
    s->unk34 = 0;
    if (n == 1) {
        s->unk43 = 1;
    } else {
        if (s->unk94->unk1C != 0x80000000) {
            func_800A7678(s->unk94->unk1C);
        }
        D_800DDC50[*D_8004A7C4] = n - 1;
        func_800A447C(D_800DDC50[*D_8004A7C4], 4, D_801C2994);
        s->unk40 = 1;
    }
    func_801A3E80(arg0);
}
