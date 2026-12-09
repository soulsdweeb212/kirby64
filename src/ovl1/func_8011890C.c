#include "common.h"

typedef struct { u8 pad[3]; u8 unk3; } S4C;
typedef struct { u8 pad[0x4C]; S4C *unk4C; } GObj;
void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
extern GObj *D_8004A7C4;
extern f32 D_800D6B10;
extern f32 D_800D6B14;
extern GObj *D_800DE350[];

void func_8011890C(GObj *arg0, u32 arg1) {
    GObj *other = D_800DE350[arg0->unk4C->unk3];

    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_8004A7C4 = other;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_8004A7C4 = arg0;
    func_8000B6BC(30.0f * D_800D6B14);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_8004A7C4 = other;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_8004A7C4 = arg0;
    func_8000B6BC(arg1 * D_800D6B14);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_8004A7C4 = other;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_8004A7C4 = arg0;
}
