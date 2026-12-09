#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    s32 unk14;
    u16 unk18;
    u16 unk1A;
} S_1C;
typedef struct { u8 pad[0x4C]; s32 unk4C; } A4C;
extern S_1C D_80124E14[];
extern A4C *D_800DE350[];
s32 func_800AEC08(s32, s32, s32);

s32 func_80114D54(s32 arg0) {
    s32 v = D_80124E14[arg0].unk1A;
    s32 ret;
    if (v != 0) {
        ret = func_800AEC08(0x1E, 0x1E, 0x3C);
        D_800DE350[ret]->unk4C = v;
        return ret;
    }
    return 0;
}
