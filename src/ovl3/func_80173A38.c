#include "common.h"

typedef struct {
    u8 pad0[0xD];
    u8 unkD;
} Obj;

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern void *D_800DF150[];
extern s32 D_800DEC10[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_8018E478[][82];
extern u8 D_8018ECD8;

void func_80173EBC(void);
void func_801773C4(void);
void func_800B1F68(s32, void *);
void func_800A9864(s32, s32, s32);
void func_8000A888(Obj *, u8, s32);
void func_8000B6BC(s32);
void func_800B1900(u16);

void func_80173A38(Obj *arg0, s32 arg1, s32 arg2)
{
    s32 msg;
    s32 *p;

    D_800E98E0[*D_8004A7C4] = arg1;
    D_800E9AA0[*D_8004A7C4] = arg2;
    D_800DF150[*D_8004A7C4] = func_80173EBC;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_801773C4);
    switch (arg2) {
    case 0:
        msg = 0x30087;
        break;
    case 20:
        msg = 0x30088;
        break;
    case 40:
        msg = 0x30089;
        break;
    case 60:
        msg = 0x3008A;
        break;
    case 81:
        msg = 0x3008B;
        break;
    case 100:
        msg = 0x3008C;
        break;
    }
    func_800A9864(msg, 99999, 16);
    switch (arg2) {
    case 0:
        p = &D_8018E478[arg1][arg2];
        D_800E25D0[*D_8004A7C4] = D_800E25D0[*p] + 100.0f;
        D_800E2790[*D_8004A7C4] = D_800E2790[*p] + 150.0f;
        D_800E2950[*D_8004A7C4] = D_800E2950[*p] - 350.0f;
        break;
    case 81:
        p = &D_8018E478[arg1][arg2];
        D_800E25D0[*D_8004A7C4] = D_800E25D0[*p] + 150.0f;
        D_800E2790[*D_8004A7C4] = D_800E2790[*p] + 150.0f;
        D_800E2950[*D_8004A7C4] = D_800E2950[*p] + 300.0f;
        break;
    default:
        if (D_8018ECD8 == 3) {
            p = &D_8018E478[arg1][arg2];
            D_800E25D0[*D_8004A7C4] = D_800E25D0[*p] + 100.0f;
            D_800E2790[*D_8004A7C4] = D_800E2790[*p];
            D_800E2950[*D_8004A7C4] = D_800E2950[*p] + 280.0f;
        } else {
            p = &D_8018E478[arg1][arg2];
            D_800E25D0[*D_8004A7C4] = D_800E25D0[*p] + 100.0f;
            D_800E2790[*D_8004A7C4] = D_800E2790[*p] + 70.0f;
            D_800E2950[*D_8004A7C4] = D_800E2950[*p] + 280.0f;
        }
        break;
    }
    func_8000A888(arg0, arg0->unkD, 10);
    if (*p == 0) goto end;
loop:
    func_8000B6BC(1);
    if (*p != 0) goto loop;
end:
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
