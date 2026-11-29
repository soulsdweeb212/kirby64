#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    u8 unk0;
    u8 pad1[0x23];
    f32 unk24;
} Struct9AA0;
typedef struct {
    u8 pad0[8];
    s32 unk8;
} StructDFBD0;

extern u32 *D_8004A7C4;
extern f32 D_800D6E50;
extern StructDFBD0 *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern s16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern Struct9AA0 *D_800E9AA0[];
extern s32 D_800EBBE0[];
extern s32 D_800EC120[];
extern u8 D_8022F720[];
void func_800A4270(void *);
s32 func_800AEC08(s32, s32, s32);
void func_800B1900(s32);
void func_800B2340(Vec3f *, s32, s32, s32);

void func_80297EEC(void) {
    Vec3f pos;
    s32 id;
    Struct9AA0 *src;
    s32 b;
    f32 f;

    src = D_800E9AA0[*D_8004A7C4];
    id = func_800AEC08(0x1C, 0x1E, 0x3C);
    if (id >= 0x3C || id == -1) {
        if (id != -1) {
            func_800B1900(id & 0xFFFF);
        }
        func_800A4270(D_8022F720);
        return;
    }
    switch (D_800E7880[*D_8004A7C4]) {
        case 2:
            D_800E77A0[id] = 5;
            D_800E7880[id] = 1;
            break;
        default:
            if (D_800D6E50 == 6.0f) {
                D_800E77A0[id] = 9;
                D_800E7880[id] = 1;
            } else {
                D_800E77A0[id] = 0;
                D_800E7880[id] = 1;
            }
            break;
    }
    D_800E7730[id] = 3;
    D_800E76C0[id] = 0xFF;
    D_800E8E60[id] = 1;
    func_800B2340(&pos, D_800DFBD0[D_800EBBE0[*D_8004A7C4]]->unk8, D_800EBBE0[*D_8004A7C4], id);
    D_800E2B10[id] = pos.x;
    D_800E25D0[id] = pos.x;
    D_800E2CD0[id] = pos.y;
    D_800E2790[id] = pos.y;
    D_800E2E90[id] = pos.z;
    D_800E2950[id] = pos.z;
    b = src->unk0;
    D_800E6150[id] = b;
    D_800E5F90[id] = b;
    f = src->unk24;
    D_800E6D90[id] = f;
    D_800E6BD0[id] = f;
    D_800EC120[*D_8004A7C4] = id;
}
