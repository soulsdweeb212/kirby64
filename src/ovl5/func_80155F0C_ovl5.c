#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad[0x54]; u8 unk54; } Obj54;
typedef struct { u8 pad[0xC]; u16 unkC; u16 padE; u16 unk10; } Arg8012DEDC;

void func_800A4794(Vec3f *, void *);
void func_800A4DB8(Vec3f *, void *);
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, s32, f32, f32);
void func_800A802C(s32, s32, s32, Vec3f *, Vec3f *);
void func_800BB468(s32, s32);
Obj54 *func_8011BABC(Arg8012DEDC *);
void *func_8011BD30(Arg8012DEDC *);
extern s32 *D_8004A7C4;
extern s32 D_800E8220[];
extern s32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern s32 D_8012E804;

s32 func_80155F0C_ovl5(Arg8012DEDC *arg0) {
    Obj54 *obj;
    Vec3f pos;
    Vec3f rot;

    if (D_8012E804 == 2 || arg0->unk10 == 0) {
        obj = func_8011BABC(arg0);
        obj->unk54 = 2;
        func_800A7678(0xA);
        func_800A4794(&pos, obj);
        func_800A4DB8(&rot, obj);
        func_800A802C(6, 3, arg0->unkC * 2, &pos, &rot);
        func_800BB468(0, 0);
    } else {
        func_800A4794(&pos, func_8011BD30(arg0));
        func_800A7F74(6, 3, arg0->unkC * 2 + 1, D_800EA6E0[*D_8004A7C4], D_800EA8A0[*D_8004A7C4], D_800EAA60[*D_8004A7C4]);
        D_800E8220[*D_8004A7C4] = 1;
        return 1;
    }
    return 0;
}
