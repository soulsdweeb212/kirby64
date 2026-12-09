#include "common.h"

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    void *unk4;
} S_D_800D4FD0;

typedef struct GObj {
    u8 pad0[0xC];
    u8 unkC;
    u8 padD[0x48 - 0xD];
    void *unk48;
} GObj;

extern GObj *D_8004A7C4;
extern S_D_800D4FD0 D_800D4FD0[];
extern char D_800D66C0[];
extern char D_800D66D8[];
extern s32 D_800DD710[];
extern s32 D_800DD8D0[];
extern s32 D_800DDA90[];
extern GObj *D_800DE350[];
extern s32 D_800DE510[];
extern s32 D_800DE6D0[];
extern s32 D_800DE890[];
extern s32 D_800DEA50[];
extern s32 D_800DEC10[];
extern s32 D_800DEDD0[];
extern s32 D_800DEF90[];
extern s32 D_800DF150[];
extern s32 D_800DF310[];
extern void func_800A4270(char *, ...);
extern GObj *func_8000A180(s32, void *, u8, s32);
extern s32 func_80008A18(GObj *, void *, s32, s32);
extern void func_800B0D24(void);
extern void func_800B0D90(void);
extern void func_800B0F28(void);
extern void func_800B1870(void);
extern void func_800B1878(void);

s32 func_800AE7A8(s32 arg0, u32 start, u32 end, s32 arg3, void *arg4) {
    GObj *obj;
    s32 pri;
    u32 i;

    if (start == -1) {
        start = 0;
    }
    if (end == -1) {
        end = 0x70;
    }
    for (i = start; i < end; i++) {
        if (D_800DD710[i] == -1) {
            break;
        }
    }
    if (i >= end) {
        func_800A4270(D_800D66C0);
        return -1;
    }
    if (D_8004A7C4 == NULL || D_8004A7C4->unkC == 0x1A || D_8004A7C4->unkC == 0x19) {
        pri = 0;
    } else if ((D_8004A7C4->unkC & 0x18) == 0) {
        pri = 8;
    } else if ((pri = (D_8004A7C4->unkC & 0x18) + 8) >= 0x20) {
        func_800A4270(D_800D66D8);
        return -1;
    }
    D_800DD710[i] = arg0;
    D_800DE350[i] = obj = func_8000A180(i, func_800B0D24, D_800D4FD0[arg0].unk0 + pri, 0);
    D_800DE510[i] = func_80008A18(obj, D_800D4FD0[arg0].unk4, 0, 3);
    D_800DE6D0[i] = func_80008A18(obj, func_800B0D90, 1, 3);
    if (D_800D4FD0[arg0].unk1 & 1) {
        D_800DE890[i] = func_80008A18(obj, func_800B1878, 0, 2);
    }
    if (D_800D4FD0[arg0].unk1 & 2) {
        D_800DEA50[i] = func_80008A18(obj, func_800B1870, 1, 1);
    }
    D_800DEC10[i] = func_80008A18(obj, arg4, 1, 0);
    D_800DD8D0[i] = 0;
    D_800DDA90[i] = obj->unkC;
    D_800DF150[i] = 0;
    if (arg3 != 0) {
        D_800DEF90[i] = arg3;
    } else {
        D_800DEF90[i] = 0;
    }
    obj->unk48 = func_800B0F28;
    D_800DEDD0[i] = 0;
    D_800DF310[i] = 0;
    return i;
}
