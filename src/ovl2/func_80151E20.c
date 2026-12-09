#include "common.h"

typedef struct { u8 pad0[0x20]; f32 unk20; f32 unk24; u8 pad28[0x6C - 0x28]; s32 unk6C; u8 pad70[8]; s32 unk78; u8 pad7C[0xCC - 0x7C]; s32 unkCC; u8 padD0[8]; s32 unkD8; } Obj;

extern s32 *D_8004A7C4;
extern s32 D_800D6B80;
extern u8 D_800D6B84;
extern s32 D_800D6B98;
extern s32 D_800D6B9C;
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
extern u8 D_8015A868[];
extern s32 D_8015A888[];
extern s32 D_8015C690;
extern s32 D_8015C698;
extern s32 D_8015C69C;
void func_800AD1A0(void);
void func_801525E8(void);
void func_8000A5FC(s32, void (*)(void), s32, u32, s32);
void func_8000B6BC(s32);
s32 func_800A9AA8(s32, s32);
void func_800AFA14(void);
s32 func_80152124(void);
s32 func_80152268(s32);
void func_80152A48(void);
Obj *func_8015C740(s32, void *);

void func_80151E20(s32 arg0) {
    s32 x;
    s32 y;
    Obj *obj;
    s32 v;

    D_8015C69C = func_80152124();
    D_8015C698 = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 5;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    if (D_800D6B84 != 0) {
        D_800E9FE0[*D_8004A7C4] = func_80152268(D_800D6B98);
    } else if (D_800D6B80 != 0) {
        D_800E9FE0[*D_8004A7C4] = D_800D6B9C;
    } else {
        D_800E9FE0[*D_8004A7C4] = D_800D6B9C + 1;
    }
    D_800EA1A0[*D_8004A7C4] = 0;
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    for (y = 0; y < 256; y += 64) {
        for (x = 0; x < 315; x += 63) {
            obj = func_8015C740(arg0, D_8015A868);
            obj->unk24 = y;
            obj->unk20 = x;
            if (D_800D6B98 > 0) {
                v = func_800A9AA8(D_8015A888[D_800D6B98], 3);
                obj->unk6C = v;
                obj->unk78 = v;
                obj->unkCC = v;
                obj->unkD8 = v;
            }
        }
    }
    D_800DF150[*D_8004A7C4] = func_801525E8;
    while (D_8015C690 == 2 || D_8015C690 == 3) {
        if (D_800E9C60[*D_8004A7C4] != 0) {
            D_800DF150[*D_8004A7C4] = 0;
            D_800E9E20[*D_8004A7C4] = 1;
            func_80152A48();
        }
        func_8000B6BC(1);
    }
    D_800DF150[*D_8004A7C4] = 0;
    D_8015C690 = 5;
    func_800AFA14();
}
