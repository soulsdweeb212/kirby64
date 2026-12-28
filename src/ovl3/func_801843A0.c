#include "common.h"

typedef struct StageCfg
{
    s32 unk0;
    s32 unk4;
    s32 unk8;
    f32 unkC;
    u8 pad10[0xC];
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
} StageCfg;
typedef struct Arg0
{
    u8 pad0[0x48];
    void *unk48;
} Arg0;
typedef struct Obj78
{
    u8 pad0[0x44];
    f32 unk44;
} Obj78;
typedef struct ObjDFBD0
{
    u8 pad0[0x78];
    Obj78 *unk78;
} ObjDFBD0;
extern s32 *D_8004A7C4;
extern ObjDFBD0 *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
typedef struct { f32 x, y, z; } Vec3f;
extern Vec3f D_8018C300;
extern StageCfg D_8018C30C[];
extern s32 D_8018EE4C;
void func_8000B6BC(s32);
void func_800A9088(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800B1378(void);

#define DEG_TO_RAD(x) ((x) * 3.1415927f / 180.0f)

void func_801843A0(Arg0 *arg0, s32 arg1)
{
    s32 pad[2];
    s32 i;
    StageCfg *cfg;
    f32 step;
    f32 temp;

    cfg = &D_8018C30C[arg1];
    D_8018EE4C = *D_8004A7C4;
    func_800A9088(cfg->unk0);
    D_800E25D0[*D_8004A7C4] = cfg->unk28 + D_8018C300.x;
    D_800E2790[*D_8004A7C4] = cfg->unk2C + D_8018C300.y;
    D_800E2950[*D_8004A7C4] = cfg->unk30 + D_8018C300.z;
    if (arg1 == 8)
    {
        if (cfg->unk4 != 0)
        {
            func_800A9F98(cfg->unk4, 128.0f);
        }
        if (cfg->unk8 != 0)
        {
            func_800A9F98(cfg->unk8, 128.0f);
        }
        D_800DFBD0[*D_8004A7C4]->unk78->unk44 = 0.0f;
    }
    else
    {
        if (cfg->unk4 != 0)
        {
            func_800AA018(cfg->unk4);
        }
        if (cfg->unk8 != 0)
        {
            func_800AA018(cfg->unk8);
        }
    }
    arg0->unk48 = func_800B1378;
    D_800E4010[*D_8004A7C4] = DEG_TO_RAD(cfg->unk1C);
    D_800E41D0[*D_8004A7C4] = DEG_TO_RAD(cfg->unk20);
    D_800E4390[*D_8004A7C4] = DEG_TO_RAD(cfg->unk24);
    D_800E4550[*D_8004A7C4] = 0.0f;
    D_800E4710[*D_8004A7C4] = 0.0f;
    D_800E48D0[*D_8004A7C4] = 0.0f;
    step = cfg->unkC / 4;
    for (i = 0; i < 4; i++)
    {
        D_800E4550[*D_8004A7C4] += step;
        D_800E4710[*D_8004A7C4] += step;
        D_800E48D0[*D_8004A7C4] += step;
        func_8000B6BC(1);
    }
    temp = cfg->unkC;
    D_800E4550[*D_8004A7C4] = temp;
    D_800E4710[*D_8004A7C4] = temp;
    D_800E48D0[*D_8004A7C4] = temp;
    switch (arg1)
    {
    case 2:
        step = 0.0f;
        while (TRUE)
        {
            D_800E4010[*D_8004A7C4] = DEG_TO_RAD(step);
            step += 4.0f;
            if (step > 360.0f)
            {
                step -= 360.0f;
            }
            func_8000B6BC(1);
        }
    case 7:
    case 0x49:
        step = 0.0f;
        while (TRUE)
        {
            D_800E41D0[*D_8004A7C4] = DEG_TO_RAD(step);
            step += 4.0f;
            if (step > 360.0f)
            {
                step -= 360.0f;
            }
            func_8000B6BC(1);
        }
    case 0xF:
        while (TRUE)
        {
            func_800AA018(0x10028);
            arg0->unk48 = func_800B1378;
            func_800AF27C();
            func_800AA018(0x10022);
            arg0->unk48 = func_800B1378;
            func_800AF27C();
            func_800AA018(0x10023);
            arg0->unk48 = func_800B1378;
            func_800AF27C();
        }
    case 0x10:
        func_800AECC0(1.0f);
        func_800AED20(1.0f);
        break;
    case 0xE:
    case 0x15:
    case 0x18:
    case 0x20:
    case 0x30:
    case 0x46:
        while (TRUE)
        {
            if (cfg->unk4 != 0)
            {
                func_800AA018(cfg->unk4);
            }
            if (cfg->unk8 != 0)
            {
                func_800AA018(cfg->unk8);
            }
            arg0->unk48 = func_800B1378;
            func_800AF27C();
        }
    }
    func_800AFA14();
}
