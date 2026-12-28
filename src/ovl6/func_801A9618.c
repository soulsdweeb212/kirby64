#include "common.h"

typedef struct {
    u8 pad0[0xA8];
    u32 unkA8;
} S_8012E7C0;

extern s32 *D_8004A7C4;
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern S_8012E7C0 D_8012E7C0;
s32 func_80199568();
void func_8019BB58(void);
void func_801A8CDC(s32);

void func_801A9618(s32 arg0) {
    func_80199568();
    func_8019BB58();
    D_8012E7C0.unkA8 = D_800E76C0[*D_8004A7C4] << 24;
    D_8012E7C0.unkA8 |= D_800E7730[*D_8004A7C4] << 16;
    D_8012E7C0.unkA8 |= D_800E77A0[*D_8004A7C4] << 8;
    D_8012E7C0.unkA8 |= D_800E7880[*D_8004A7C4];
    func_801A8CDC(arg0);
}
