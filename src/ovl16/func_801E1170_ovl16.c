#include "common.h"

typedef struct { u8 pad[0x18]; s32 unk18; s32 unk1C; } Sub94;
typedef struct {
    u8 pad0[0x8C];
    void *unk8C;
    s32 unk90;
    Sub94 *unk94;
} Obj;
typedef struct { s32 w[9]; } Struct24;
extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern Obj *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E7B20[];
extern s32 D_800E9560[];
extern u8 D_801CA28C[];
extern Struct24 D_801E5154;
extern Struct24 D_801E5710;
f32 func_800189E4(void);
s32 func_800FD874(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6);
void func_800A7678(s32);
void func_800AFBB4(s32, s32 *);
void func_800AF408(void);
void func_8000B6BC(s32);
void func_8019D958(u16);
void func_801E1424_ovl16(s32);

void func_801E1170_ovl16(s32 arg0) {
    Obj *o = D_800E1B50[*D_8004A7C4];

    D_800E4010[*D_8004A7C4] = func_800189E4() * 6.2831855f;
    D_800E41D0[*D_8004A7C4] = func_800189E4() * 6.2831855f;
    D_800E4390[*D_8004A7C4] = func_800189E4() * 6.2831855f;
    func_800FD874(o->unk94->unk18, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4],
                  D_800E4010[*D_8004A7C4], D_800E41D0[*D_8004A7C4], D_800E4390[*D_8004A7C4]);
    if ((*D_8004A7C4 & 1) && o->unk94->unk1C != 0x80000000) {
        func_800A7678(o->unk94->unk1C);
    }
    D_800DDA90[*D_8004A7C4] = 0x23;
    D_801E5710 = D_801E5154;
    o->unk8C = D_801CA28C;
    o->unk90 = 0;
    D_800E0D50[*D_8004A7C4] = -1;
    D_800E7B20[*D_8004A7C4] = 9999.0f;
    D_800DF150[*D_8004A7C4] = func_801E1424_ovl16;
    func_800AFBB4(0, D_8004A7C4);
    func_800AF408();
    D_800E9560[*D_8004A7C4] = 0;
    while (D_800E9560[*D_8004A7C4] < 17) {
        func_8000B6BC(1);
        D_800E9560[*D_8004A7C4]++;
    }
    func_8000B6BC(2);
    func_8019D958(((u16 *)D_8004A7C4)[1]);
}
