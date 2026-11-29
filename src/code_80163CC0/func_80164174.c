#include "common.h"

typedef struct Obj_80164174 { u8 pad0[8]; struct Obj_80164174 *next; u8 padC[0x1C - 0xC]; u16 unk1C; u16 pad1E; f32 unk20; } Obj_80164174;
extern s32 func_800A6F40(s32);
extern void func_8015C9B4(s32, f32 *, f32 *, f32 *);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
extern Obj_80164174 *D_800E9AA0[];
extern s32 D_8018E030[];

void func_80164174(s32 arg0) {
    s32 id;
    Obj_80164174 *obj;
    f32 x;
    f32 y;
    f32 pos[3];

    id = D_800E98E0[*D_8004A7C4];
    obj = D_800E9AA0[*D_8004A7C4];
    pos[0] = D_800E25D0[D_8018E030[id]];
    pos[1] = D_800E2790[D_8018E030[id]];
    pos[2] = D_800E2950[D_8018E030[id]];
    func_8015C9B4(func_800A6F40(0x10), pos, &x, &y);
    obj->unk20 = x * 150.0f + 160.0f - (u32)obj->unk1C * 0.5f;
    obj->next->unk20 = obj->unk20 + 8.0f;
    obj->next->next->unk20 = obj->unk20 + 15.0f;
}
