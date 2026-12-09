#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern s32 D_800E0D50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_800B1F68(s32, void *);
void func_800B1434(void);
void func_800B4954(void);
#define AT(arr, T, off) (*(T *)((u8 *)(arr) + (off)))

void func_80228EF4(s32 arg0) {
    s32 v;

    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    v = *D_8004A7C4 * 4;
    AT(D_800E5F90, s32, v) = D_800E5F90[AT(D_800E0D50, s32, v)];
    v = *D_8004A7C4 * 4;
    AT(D_800E6BD0, f32, v) = D_800E6BD0[AT(D_800E0D50, s32, v)];
    D_800E64D0[*D_8004A7C4] = 12.0f;
    D_800E6850[*D_8004A7C4] = 12.0f;
    D_800E3210[*D_8004A7C4] = -3.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 3.0f;
    func_8000B6BC(0x1E);
    D_800E6690[*D_8004A7C4] = 0;
    v = *D_8004A7C4 * 4;
    AT(D_800E64D0, f32, v) = AT(D_800E6690, f32, v);
    D_800E6850[*D_8004A7C4] = 65535.0f; /* placeholder: real value is rodata D_8022F96C */
    D_800E3750[*D_8004A7C4] = 0;
    v = *D_8004A7C4 * 4;
    AT(D_800E3210, f32, v) = AT(D_800E3750, f32, v);
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    func_800AFA14();
}
