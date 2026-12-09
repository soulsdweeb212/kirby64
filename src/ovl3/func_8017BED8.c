#include "common.h"

typedef struct O { u8 pad[0x34]; f32 f34; } O;
extern s32 *D_8004A7C4;
extern O **D_800DFBD0[];
extern s32 D_801891D0;
extern s32 D_801891D4[];
extern s32 D_8018ED04;
extern s32 D_8018ED3C;
f32 D_8018ED40[4];
extern void func_8000B6BC(s32);
extern void func_800A9864(s32, s32, s32);
extern void func_800B1900(u16);

void func_8017BED8(s32 arg0) {
    s32 i;

    D_8018ED3C = *D_8004A7C4;
    func_800A9864(D_801891D0, 0x1869F, 0x10);
    while (D_8018ED04 == 1) {
        for (i = 0; i < 4; i++) {
            D_800DFBD0[*D_8004A7C4][D_801891D4[i]]->f34 = D_8018ED40[i] * 3.1415927f / 180.0f;
        }
        func_8000B6BC(1);
    }
    func_800B1900(*D_8004A7C4);
}
