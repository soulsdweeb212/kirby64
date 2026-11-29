#include "common.h"

typedef struct { u8 pad[0x4C]; s32 unk4C; u8 unk50; u8 unk51; u8 unk52; u8 unk53; u8 unk54; u8 pad55[3]; s32 unk58; } S80105180;
extern s32 D_8012BD40;
void func_80105180(S80105180 *arg0) {
    arg0->unk4C = 0;
    arg0->unk52 = arg0->unk53 = arg0->unk51 = arg0->unk50 = arg0->unk54 = 0x14;
    arg0->unk58 = D_8012BD40;
}
