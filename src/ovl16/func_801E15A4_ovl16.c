#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern u32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E9560[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern Vec3f D_801E5430[];
void func_800B4924(void);
void func_801E1890_ovl16(void);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_801E1960_ovl16(void);
void func_8000B6BC(s32);
s32 func_80018A44(s32);
s32 D_801ACD48(s32, s32);
void func_801E328C_ovl16(Vec3f *);
void func_801A3E80(s32);

void func_801E15A4_ovl16(s32 arg0) {
    s32 r;
    s32 found;
    s32 i;
    s32 list[3];
    Vec3f pos;
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800DF150[*D_8004A7C4] = func_801E1890_ovl16;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x100BB, 0x23, 0x10);
    D_800DDA90[*D_8004A7C4] = 0x25;
    func_800AA018(0x105C3);
    func_801E1960_ovl16();
    func_8000B6BC(13);
    list[0] = func_80018A44(5);
    list[1] = func_80018A44(4) + 5;
    list[2] = func_80018A44(10);
    for (D_800E9560[*D_8004A7C4] = 0; D_800E9560[*D_8004A7C4] < 9; D_800E9560[*D_8004A7C4]++) {
        found = 0;
        for (i = 0; i < 3; i++) {
            if (D_800E9560[*D_8004A7C4] == list[i]) {
                found = 1;
            }
        }
        if (found) {
            continue;
        }
        if (D_800E9560[*D_8004A7C4] < 5) {
            r = D_801ACD48(0x3C, 0);
        } else {
            r = D_801ACD48(0x3C, 2);
        }
        if (r != 0) {
            pos.x = D_801E5430[D_800E9560[*D_8004A7C4]].x;
            pos.y = D_801E5430[D_800E9560[*D_8004A7C4]].y;
            pos.z = D_801E5430[D_800E9560[*D_8004A7C4]].z;
            func_801E328C_ovl16(&pos);
            D_800EA6E0[r] = pos.x;
            D_800EA8A0[r] = pos.y;
            D_800EAA60[r] = pos.z;
        }
    }
    obj[0x40] = 1;
    func_801A3E80(arg0);
}
