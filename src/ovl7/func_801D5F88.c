#include "common.h"

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
} Sub3C;
typedef struct {
    u8 pad0[0x3C];
    Sub3C *unk3C;
} Obj3C;

extern u32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern Obj3C *D_800DE350[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E41D0[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern s32 D_800EC2E0[];
extern u8 D_801CA980[];

void func_8000B6BC(s32);
void func_800A9760(s32);
void func_800AFA14(void);
void func_800B4924(void);
void func_800B4954(void);
s32 func_800F98EC(s32, f32);
void func_800FA414(s32);
void func_800FBE1C(void);
void func_801D6534(void);
void func_8016BBD0_ovl5(void);
void func_8016BC00_ovl5(void);
void func_801A32EC(void *);

void func_801D5F88(Obj3C *arg0) {
    f32 t;
    f32 u;

    if ((D_800EA520[*D_8004A7C4] & 0xFF) == 0) {
        func_800A9760(0x20007);
    }
    D_800DF150[*D_8004A7C4] = func_801D6534;
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800E8920[*D_8004A7C4] = 0;
    D_800EC2E0[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    func_8016BBD0_ovl5();
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        D_800E41D0[*D_8004A7C4] = 1.5707964f;
    } else {
        D_800E41D0[*D_8004A7C4] = -1.5707964f;
    }
    D_800E3910[*D_8004A7C4] = 0.0f;
    u = D_800E3910[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = u;
    D_800E3590[*D_8004A7C4] = u;
    D_800E33D0[*D_8004A7C4] = u;
    D_800E3210[*D_8004A7C4] = u;
    D_800E3050[*D_8004A7C4] = u;
    D_800E3E50[*D_8004A7C4] = 65535.0f;
    t = D_800E3E50[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = t;
    D_800E3AD0[*D_8004A7C4] = t;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    func_800FBE1C();
    func_800FA414(5);
    func_8000B6BC(14);
    D_800E98E0[*D_8004A7C4] = 1;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        D_800E41D0[*D_8004A7C4] = 1.5707964f;
    } else {
        D_800E41D0[*D_8004A7C4] = -1.5707964f;
    }
    while (1) {
        if (D_800EC2E0[*D_8004A7C4] == 2 || D_800DDC50[D_800E0D50[*D_8004A7C4]] != 9) {
            break;
        }
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 2;
    D_800E5F90[*D_8004A7C4] = D_800E6150[*D_8004A7C4] = D_800E5F90[D_800E0D50[*D_8004A7C4]];
    D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_800E6BD0[D_800E0D50[*D_8004A7C4]];
    func_800F98EC(*D_8004A7C4, D_800DE350[D_800E0D50[*D_8004A7C4]]->unk3C->unk1C - arg0->unk3C->unk1C);
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    func_801A32EC(D_801CA980);
    func_800FA414(3);
    D_800E8920[*D_8004A7C4] = 0;
    if (D_800E6A10[D_800E0D50[*D_8004A7C4]] == 1.0f) {
        D_800E64D0[*D_8004A7C4] = 12.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 20.0f;
    } else {
        D_800E64D0[*D_8004A7C4] = -12.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 20.0f;
    }
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    func_8016BC00_ovl5();
    func_800AFA14();
}
