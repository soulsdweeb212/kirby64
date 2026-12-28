#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
} UnkStruct8018D41C;

extern s32 *D_8004A7C4;
extern void *D_800DF310[];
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
extern UnkStruct8018D41C D_8018D41C;


void func_8000B6BC(s32);
void func_800A9088(s32);
void func_800AA018(s32);
void func_800AFA14(void);

void func_80185150(void *arg0) {
    s32 i;
    f32 step;

    func_800A9088(D_8018D41C.unk0);
    D_800E25D0[*D_8004A7C4] = D_8018C300[0] + D_8018D41C.unk28;
    D_800E2790[*D_8004A7C4] = D_8018C300[1] + D_8018D41C.unk2C;
    D_800E2950[*D_8004A7C4] = D_8018C300[2] + D_8018D41C.unk30;
    if (D_8018D41C.unk4 != 0) {
        func_800AA018(D_8018D41C.unk4);
    }
    if (D_8018D41C.unk8 != 0) {
        func_800AA018(D_8018D41C.unk8);
    }
    *(s32 *)((u8 *)arg0 + 0x48) = 0;
    D_800DF310[*D_8004A7C4] = NULL;
    D_800E4010[*D_8004A7C4] = (D_8018D41C.unk1C * 3.1415927f) / 180.0f;
    D_800E41D0[*D_8004A7C4] = (D_8018D41C.unk20 * 3.1415927f) / 180.0f;
    D_800E4390[*D_8004A7C4] = (D_8018D41C.unk24 * 3.1415927f) / 180.0f;
    D_800E4550[*D_8004A7C4] = 0.0f;
    D_800E4710[*D_8004A7C4] = 0.0f;
    D_800E48D0[*D_8004A7C4] = 0.0f;
    step = D_8018D41C.unkC / 4;
    for (i = 0; i != 4; i++) {
        D_800E4550[*D_8004A7C4] += step;
        D_800E4710[*D_8004A7C4] += step;
        D_800E48D0[*D_8004A7C4] += step;
        func_8000B6BC(1);
    }
    D_800E4550[*D_8004A7C4] = D_8018D41C.unkC;
    D_800E4710[*D_8004A7C4] = D_8018D41C.unkC;
    D_800E48D0[*D_8004A7C4] = D_8018D41C.unkC;
    func_800AFA14();
}
