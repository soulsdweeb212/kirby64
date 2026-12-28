#include "common.h"

typedef struct {
    s32 a;
    s32 b;
} P;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Q;

extern Q D_800D7178[4];
extern s32 D_800D71B8;
extern u8 D_8018E450;
extern s32 D_8018E998[];
extern f32 D_8018EB48[];
extern s32 D_8018E468[];
extern s32 D_8018E478[][0x52];
extern u8 D_8018EB58[][0x52];
extern P D_8018ECB8[];
extern s32 D_8018ECA8[];
extern u8 D_8018ECD8;
extern u8 D_8018EA00[][0x52];
extern u8 D_8018E9A8[0x52];
extern s32 D_8018ECA0;
void func_801765EC(void);

void func_8017712C(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 *sp94[4] = { &D_800D7178[0].b, &D_800D7178[1].b, &D_800D7178[2].b, &D_800D7178[3].b };
    s32 *sp84[4] = { &D_800D7178[0].c, &D_800D7178[1].c, &D_800D7178[2].c, &D_800D7178[3].c };
    s32 *sp74[4] = { &D_800D7178[0].a, &D_800D7178[1].a, &D_800D7178[2].a, &D_800D7178[3].a };
    s32 sp64[4] = { 1, 2, 3, 4 };

    D_8018E450 = 0;
    D_8018ECD8 = D_800D71B8;
    for (i = 0; i < 4; i++) {
        D_8018E998[i] = 0;
        D_8018EB48[i] = 0.0f;
        D_8018E468[i] = 0;
        for (j = 0; j < 0x52; j++) {
            D_8018E478[i][j] = 0;
            if (j == 0) {
                D_8018EB58[i][j] = 1;
            } else {
                D_8018EB58[i][j] = 0;
            }
        }
        D_8018ECB8[i].a = *sp94[i];
        D_8018ECB8[i].b = *sp84[i];
        if (*sp74[i] == 1) {
            D_8018ECA8[i] = sp64[D_800D71B8];
        } else {
            D_8018ECA8[i] = 0;
        }
    }
    func_801765EC();
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x52; j++) {
            D_8018EA00[i][j] = D_8018E9A8[j];
        }
    }
    D_8018ECA0 = 1;
}
