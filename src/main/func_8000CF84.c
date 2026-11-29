#include "common.h"

typedef struct {
    void *unk0;
    u8 unk4;
    u8 type;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
} Interp;

f32 func_8000CE18(f32, f32, f32, f32, f32, f32);

f32 func_8000CF84(Interp *s) {
    f32 ret;

    switch (s->type) {
    case 2:
        return s->unk10 + s->unkC * s->unk18;
    case 3:
        return func_8000CE18(s->unk8, s->unkC, s->unk10, s->unk14, s->unk18, s->unk1C);
    case 1:
        if (s->unk8 <= s->unkC) {
            ret = s->unk14;
        } else {
            ret = s->unk10;
        }
        return ret;
    }
}
