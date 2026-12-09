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
    s32 unk48;
} Arg0;
extern s32 *D_8004A7C4;
extern s32 D_800DF310[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_8018C300[];
extern StageCfg D_8018D3B4;
void func_8000B6BC(s32);
void func_800A9088(s32);
void func_800AA018(s32);

#define DEG_TO_RAD(x) ((x) * 3.1415927f / 180.0f)

void func_80184BA0(Arg0 *arg0)
{
    f32 step;
    s32 i;

    func_800A9088(D_8018D3B4.unk0);
    D_800E25D0[*D_8004A7C4] = D_8018C300[0] + D_8018D3B4.unk28;
    D_800E2790[*D_8004A7C4] = D_8018C300[1] + D_8018D3B4.unk2C;
    D_800E2950[*D_8004A7C4] = D_8018C300[2] + D_8018D3B4.unk30;
    if (D_8018D3B4.unk4 != 0)
    {
        func_800AA018(D_8018D3B4.unk4);
    }
    if (D_8018D3B4.unk8 != 0)
    {
        func_800AA018(D_8018D3B4.unk8);
    }
    arg0->unk48 = 0;
    D_800DF310[*D_8004A7C4] = 0;
    D_800E4010[*D_8004A7C4] = DEG_TO_RAD(D_8018D3B4.unk1C);
    D_800E41D0[*D_8004A7C4] = DEG_TO_RAD(D_8018D3B4.unk20);
    D_800E4390[*D_8004A7C4] = DEG_TO_RAD(D_8018D3B4.unk24);
    D_800E4550[*D_8004A7C4] = 0.0f;
    D_800E4710[*D_8004A7C4] = 0.0f;
    D_800E48D0[*D_8004A7C4] = 0.0f;
    step = D_8018D3B4.unkC / 4;
    for (i = 0; i < 4; i++)
    {
        D_800E4550[*D_8004A7C4] += step;
        D_800E4710[*D_8004A7C4] += step;
        D_800E48D0[*D_8004A7C4] += step;
        func_8000B6BC(1);
    }
    step = 0.0f;
    D_800E4550[*D_8004A7C4] = D_8018D3B4.unkC;
    D_800E4710[*D_8004A7C4] = D_8018D3B4.unkC;
    D_800E48D0[*D_8004A7C4] = D_8018D3B4.unkC;
    while (TRUE)
    {
        D_800E4390[*D_8004A7C4] = DEG_TO_RAD(step);
        step += 4.0f;
        if (step > 360.0f)
        {
            step -= 360.0f;
        }
        func_8000B6BC(1);
    }
}
