#include "common.h"

void pad_801DDF6C(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

typedef struct { u8 pad[0x10]; s32 unk10; } Sub3C;
typedef struct { u8 pad[0x3C]; Sub3C *unk3C; } Obj;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
void func_8000B6BC(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AA608(s32, s32, f32, s32, f32);

void func_801DDF6C_ovl16(Obj *arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA018(0x1050C);
    func_800AA608(arg0->unk3C->unk10, 0x1050B, 8.0f, 0x10083, 8.0f);
    func_800A9F98(0x1050B, 8.0f);
    while (1) {
        D_800E9AA0[*D_8004A7C4] = 2;
        func_8000B6BC(1);
        D_800E9560[*D_8004A7C4] = 0;
        while (D_800E9560[*D_8004A7C4] < 12) {
            D_800E9AA0[*D_8004A7C4] = 1;
            if (D_800E98E0[*D_8004A7C4] != 0) {
                break;
            }
            func_8000B6BC(1);
            D_800E9560[*D_8004A7C4]++;
        }
        D_800E9AA0[*D_8004A7C4] = 0;
        func_8000B6BC(0x1C);
    }
}
