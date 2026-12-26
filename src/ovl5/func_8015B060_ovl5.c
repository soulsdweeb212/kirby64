#include "common.h"

typedef struct {
    u8 pad[0x5C];
} S_80197F60;
typedef struct {
    u8 pad[0x20];
} S_801982F8;

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern s32 D_800E6310[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_80190B28;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];

void func_800B1900(s32);
void func_800FD754(s32, f32, f32, f32);
void *func_801117BC(void *, u32);
void func_80111C4C(void *);
s32 func_8015550C_ovl5(S_80197F60 *, S_801982F8 *);

void func_8015B060_ovl5(s32 arg0) {
    s32 n;
    s32 ret;

    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    if (D_800E6310[*D_8004A7C4] == 0) {
        n = *D_8004A7C4 - 4;
        if (D_800E83E0[*D_8004A7C4] == 0) {
            ret = func_8015550C_ovl5(&D_80197F60[n], &D_801982F8[n]);
            if (D_800E8920[*D_8004A7C4] == 0 && ret == 0) {
                func_80111C4C(func_801117BC(&D_80190B28, *D_8004A7C4));
                return;
            }
        }
        func_800FD754(5, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    }
    func_800B1900(*D_8004A7C4 & 0xFFFF);
}
