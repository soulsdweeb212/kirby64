#include "common.h"

typedef struct {
    u8 pad0[0x20];
    f32 unk20;
    f32 unk24;
    f32 unk28;
    s32 unk2C;
} S8019EEDC;

void func_8019EEDC(S8019EEDC *arg0) {
    f32 n;
    f32 k;
    f32 i;
    f32 a;
    f32 b;
    f32 sum;

    if (arg0->unk2C < 2) {
        n = 2.0f;
        arg0->unk2C = 2;
    } else {
        n = arg0->unk2C;
    }
    k = ((arg0->unk28 < 0) ? -arg0->unk28 : arg0->unk28) / (n * n);
    sum = 0.0f;
    arg0->unk24 = 0.0f;
    for (i = 1.0f; i <= n; i += 1.0f) {
        sum += i;
        a = i * i * k;
        b = (i + 1.0f) * (i + 1.0f);
        b = k * b;
        arg0->unk24 += (a < b) ? -(a - b) : (a - b);
    }
    arg0->unk24 /= sum;
    arg0->unk20 = arg0->unk28 / n + arg0->unk24 * (n * 0.5f);
}
