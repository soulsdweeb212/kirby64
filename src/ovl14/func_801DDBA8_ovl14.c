#include "common.h"

typedef struct { u8 pad[0x8C]; void *unk8C; } O;
typedef struct { u8 pad[0x2C]; s32 unk2C; u8 pad30[0x14]; s32 unk44; } P;
extern s32 *D_8004A7C4;
extern f32 D_800EAC20[], D_800E09D0[];
extern s32 D_800EBDA0[], D_800E9C60[], D_800DDC50[], D_800E83E0[];
extern O *D_800E1B50[];
extern P *D_800DFBD0[];
extern u8 D_801D8CA0[], D_801D8C7C[], D_801D8CE8[], D_801D8CC4[];
extern void func_801E177C_ovl14(s32, s32, s32);
extern void func_801DDD74_ovl14(s32);
void func_801DDBA8_ovl14(s32 arg0) {
    s32 t;
    if (D_800EAC20[*D_8004A7C4] >= 100.0f && D_800EAC20[*D_8004A7C4] <= 132.0f) {
        t = (D_800EBDA0[*D_8004A7C4] + 1) == 0;
        if (D_800E9C60[*D_8004A7C4] != 0) {
            if (t != 0) {
                D_800E1B50[*D_8004A7C4]->unk8C = D_801D8CA0;
            } else {
                D_800E1B50[*D_8004A7C4]->unk8C = D_801D8C7C;
            }
            func_801E177C_ovl14(D_800DFBD0[*D_8004A7C4]->unk44, D_800DFBD0[*D_8004A7C4]->unk44, 0);
        } else {
            if (t != 0) {
                D_800E1B50[*D_8004A7C4]->unk8C = D_801D8CE8;
            } else {
                D_800E1B50[*D_8004A7C4]->unk8C = D_801D8CC4;
            }
            func_801E177C_ovl14(D_800DFBD0[*D_8004A7C4]->unk2C, D_800DFBD0[*D_8004A7C4]->unk2C, 0);
        }
        if (D_800DDC50[*D_8004A7C4] != 7 && D_800E83E0[*D_8004A7C4] == 1) {
            func_801DDD74_ovl14(arg0);
        }
    }
    D_800EAC20[*D_8004A7C4] += D_800E09D0[*D_8004A7C4];
}
