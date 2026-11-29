#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8AE0[];
extern f32 D_80128F50;
extern f32 D_80128F54;
extern f32 D_80128F58;
extern f32 D_80128F5C;
extern u8 D_8012E7C0[];

#define F(type, off) (*(type *)(D_8012E7C0 + (off)))

void func_8011EBD4(void) {
    f32 t;
    s32 d0;

    if (F(u16, 0xD2) == 0) {
        if ((D_800D6FE8 & 0x8000) && F(u8, 0x17) == 0) {
            F(s16, 0xD0)++;
            return;
        }
        d0 = F(s16, 0xD0);
        if (d0 <= 0x10) {
            F(u16, 0xD2)++;
            t = 0x12 - d0;
            if (F(f32, 0xCC) == 8.0f) {
                D_800E3210[*D_8004A7C4] += D_80128F50 * t + F(f32, 0xCC) - 2.0f;
            } else {
                D_800E3210[*D_8004A7C4] += D_80128F54 * t + F(f32, 0xCC);
            }
        }
    } else {
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_800E3750[*D_8004A7C4] = D_80128F58;
            D_800E3C90[*D_8004A7C4] = 1.0f;
        } else {
            D_800E3750[*D_8004A7C4] = D_80128F5C;
            D_800E3C90[*D_8004A7C4] = 16.0f;
        }
    }
}
