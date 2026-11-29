#include "common.h"

typedef struct { u32 data[0x50 / 4]; } ViMode50;
typedef struct { u32 unk0 : 4; u32 black : 1; u32 rest : 27; } BitsC7C;
extern ViMode50 D_80048BA8;
extern ViMode50 D_80048BF8;
extern s32 D_80048C48;
extern BitsC7C D_80048C7C;
extern s32 D_80000300;
extern f32 D_8003FEC8;
void func_80030D80(ViMode50 *);
void func_80038E20(f32);
void func_800305E0(u8);

void func_80000E9C(void) {
    D_80048BA8 = D_80048BF8;
    func_80030D80(&D_80048BA8);
    if (D_80048C7C.black) {
        func_80038E20(1.0f);
    } else if (D_80000300 == 0) {
        func_80038E20(D_8003FEC8);
    }
    func_800305E0(D_80048C7C.black);
    D_80048C48 = 0;
}
