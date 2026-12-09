#include "common.h"

typedef struct {
    f32 unk0;
    u8 pad4[0x8];
    u16 unkC;
    u8 padE[0xE];
} S_80128440;
extern S_80128440 D_80128440[];
extern u16 D_8012E8CA;
extern s32 *D_8004A7C4;
extern s32 D_800E8AE0[];
void func_800A7678(s32, s32);
void func_800BC298(s32);
void func_8012307C(s32, s32, s32, s32);

s32 func_80123170(void);

f32 func_80123144(f32 x);

void func_8012310C(s32 arg0) {
    if (arg0 != 0) {
        func_800A7678(0x104, arg0);
    }
    func_800BC298(arg0);
}

