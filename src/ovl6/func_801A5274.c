#include "common.h"

typedef struct { u8 pad0[0x48]; s32 unk48; u8 pad4C[0x98 - 0x4C]; void *unk98; } Obj;
typedef struct { u8 pad0[0xA0]; s32 unkA0; } Game;

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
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
extern s32 D_800E8E60[];
extern s32 D_800E9720[];
extern s32 D_800EC2E0[];
extern Game D_8012E7C0;
extern u8 D_801CD264[];
extern f32 D_801CDFC4;
void func_800B74B8(void);
void func_800B83C8(void);
void func_801A557C(void);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AF408(f32, f32);
void func_801A43BC(s32);
void func_801A56C8(void);
void func_801A6610(void);

void func_801A5274(s32 arg0) {
    Obj *obj = D_800E1B50[*D_8004A7C4];
    f32 v;

    D_800DF150[*D_8004A7C4] = func_801A557C;
    D_800DDA90[*D_8004A7C4] = 0x23;
    func_801A6610();
    v = D_801CDFC4;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = v;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = v;
    func_800AF408(0.0f, v);
    obj->unk48 = 0;
    obj->unk98 = D_801CD264;
    D_800EC2E0[*D_8004A7C4] = 0;
    D_800E9720[*D_8004A7C4] = 10;
    func_800A7678(0x222);
    if (D_800E8E60[*D_8004A7C4] != 1) {
        D_800E0D50[*D_8004A7C4] = 0;
        D_800DEF90[*D_8004A7C4] = func_800B83C8;
        func_801A56C8();
        while (D_800EC2E0[*D_8004A7C4] == 0 && D_800E9720[*D_8004A7C4] != 0 && D_8012E7C0.unkA0 != 0) {
            func_8000B6BC(1);
            D_800E9720[*D_8004A7C4]--;
        }
    }
    D_800DEF90[*D_8004A7C4] = func_800B74B8;
    func_801A43BC(arg0);
}
