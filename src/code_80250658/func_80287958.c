#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad[0x64]; s32 unk64; } Unk800DFBD0;
void func_8000B6BC(s32);
void func_80018CA0(Vec3f *);
void func_800A9864(s32, s32, s32);
void func_800B2340(Vec3f *, s32, s32);
void func_800B4924(void);
void func_801E2320(s32);
extern u8 D_801E4DD4[];
extern u32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern Unk800DFBD0 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];

void func_80287958(s32 arg0) {
    Vec3f pos;
    Vec3f dir;
    s32 obj;

    obj = D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk64;
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800DF150[*D_8004A7C4] = D_801E4DD4;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x100F2, 0x23, 0x10);
    D_800DDA90[*D_8004A7C4] = 0x23;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E4550[*D_8004A7C4] = 1.2345f;
    D_800E4710[*D_8004A7C4] = 1.2345f;
    D_800E48D0[*D_8004A7C4] = 1.2345f;
    D_800E4010[*D_8004A7C4] = D_800E4010[D_800E0D50[*D_8004A7C4]];
    D_800E41D0[*D_8004A7C4] = D_800E41D0[D_800E0D50[*D_8004A7C4]];
    D_800E4390[*D_8004A7C4] = D_800E4390[D_800E0D50[*D_8004A7C4]];
    func_800B2340(&pos, obj, 0xFFFF);
    D_800E25D0[*D_8004A7C4] = pos.x;
    D_800E2790[*D_8004A7C4] = pos.y;
    D_800E2950[*D_8004A7C4] = pos.z;
    dir.x = -D_800E25D0[*D_8004A7C4];
    dir.y = -D_800E2790[*D_8004A7C4];
    dir.z = -D_800E2950[*D_8004A7C4];
    func_80018CA0(&dir);
    D_800E3050[*D_8004A7C4] = dir.x * 15.0f;
    D_800E3590[*D_8004A7C4] = dir.x * 2.3456f;
    if (dir.x * 25.0f < 0.0f) {
        D_800E3AD0[*D_8004A7C4] = -(dir.x * 25.0f);
    } else {
        D_800E3AD0[*D_8004A7C4] = dir.x * 25.0f;
    }
    D_800E3210[*D_8004A7C4] = dir.y * 15.0f;
    D_800E3750[*D_8004A7C4] = dir.y * 2.3456f;
    if (dir.y * 25.0f < 0.0f) {
        D_800E3C90[*D_8004A7C4] = -(dir.y * 25.0f);
    } else {
        D_800E3C90[*D_8004A7C4] = dir.y * 25.0f;
    }
    D_800E33D0[*D_8004A7C4] = dir.z * 15.0f;
    D_800E3910[*D_8004A7C4] = dir.z * 2.3456f;
    if (dir.z * 25.0f < 0.0f) {
        D_800E3E50[*D_8004A7C4] = -(dir.z * 25.0f);
    } else {
        D_800E3E50[*D_8004A7C4] = dir.z * 25.0f;
    }
    func_8000B6BC(0x3C);
    func_801E2320(arg0);
}
