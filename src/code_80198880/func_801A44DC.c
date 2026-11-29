#include "common.h"

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))
typedef struct { u8 pad[0x18]; s32 unk18; } Sub801A44DC;
typedef struct { u8 pad[0x48]; s32 unk48; u8 pad4C[0x94 - 0x4C]; Sub801A44DC *unk94; s32 unk98; } Obj801A44DC;
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern Obj801A44DC *D_800E1B50[];
extern f32 D_800E3210[], D_800E3750[];
extern s32 D_800E8920[], D_800EC2E0[];
extern u8 D_801A470C[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800B3520(void);
void func_800BB468(s32, s32);
void func_800FD570(s32, s32, f32, f32, f32);
void func_801A3D6C(void);

void func_801A44DC(s32 arg0) {
    Obj801A44DC *p = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = D_801A470C;
    p->unk48 = 0;
    p->unk98 = 0;
    func_801A3D6C();
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 8.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800EC2E0[*D_8004A7C4] = 0;
    func_800A7678(0x157);
    func_800BB468(12, 0);
    while (ABSF(D_800E3210[*D_8004A7C4]) > ABSF(D_800E3750[*D_8004A7C4]) && D_800EC2E0[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_800B3520();
    func_800FD570(0, p->unk94->unk18, 0, 0, 0);
}
