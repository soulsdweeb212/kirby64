#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    u8 pad0[0x80];
    s32 unk80;
} Obj801E4D6C;
extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800DDFD0[];
extern Obj801E4D6C *D_800E1B50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern Vec3f D_801F44FC;
extern f32 D_801F4B28;
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
void func_800BC1FC(s32);
void func_800FF0C4(s32);
void func_801E5B08(Vec3f *, s32, f32);

void func_801E4D6C(s32 arg0) {
    Obj801E4D6C *obj;
    s32 pad;
    Vec3f vec;
    s32 n;

    obj = D_800E1B50[*D_8004A7C4];
    vec = D_801F44FC;
    D_800E9E20[*D_8004A7C4] = 0;
    n = 20;
    D_800E6A10[*D_8004A7C4] = -1.0f;
    D_800DDFD0[*D_8004A7C4] = 4;
    D_800EA6E0[*D_8004A7C4] = 1.0f;
    func_800BC1FC(D_800EA6E0[*D_8004A7C4]);
    func_800A9EA4(0x10321);
    func_800AA864(0x10320, 1);
    func_800A9EA4(0x10323);
    func_800A9EA4(0x10322);
    func_801E5B08(&vec, 20, -0.4f);
    while (D_800E9E20[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
        n--;
    }
    func_800A9EA4(0x10325);
    func_800A9EA4(0x10324);
    while (!(D_800DD8D0[*D_8004A7C4] & 0xC0000000)) {
        n--;
        func_8000B6BC(1);
    }
    func_800A9EA4(0x10327);
    func_800A9EA4(0x10326);
    func_8000B6BC(n);
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = D_801F4B28;
    func_800FF0C4(obj->unk80);
    D_800E9E20[*D_8004A7C4] = 2;
    func_800AFA14();
}
