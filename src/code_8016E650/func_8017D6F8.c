#include "common.h"

typedef struct { u32 w0; u32 w1; } GfxW;

extern GfxW *D_8004A3D0[];
extern u32 D_800DF4D0[];
extern u8 D_80189238[];
extern u8 D_80189240[];
extern u8 D_800BE548[];
extern u8 D_800BE550[];

s32 func_800AB0F4(void);
void func_800AB120(s32 *);
void func_800AB1F0(s32 *);
void func_800143A4(s32 *);
void func_8001585C(s32 *);
void func_800AB174(s32 *);
void func_800AB244(s32 *);
void func_80014AD4(s32 *);
void func_80015BCC(s32 *);

#define DL_PUT(i, a, b) { GfxW *_g = D_8004A3D0[i]++; _g->w0 = (a); _g->w1 = (u32)(b); }
#define DL_SEG(i, obj) DL_PUT(i, 0xDB060010, D_800DF4D0[*(obj)])
#define DL_LIGHTS(i, amb, dif) { DL_PUT(i, 0xDB020000, 0x18); DL_PUT(i, 0xDC08060A, dif); DL_PUT(i, 0xDC08090A, amb); }

void func_8017D6F8(s32 *arg0) {
    switch (func_800AB0F4()) {
        case 0x13:
            DL_SEG(0, arg0);
            DL_LIGHTS(0, D_80189238, D_80189240);
            func_800AB120(arg0);
            DL_LIGHTS(0, D_800BE548, D_800BE550);
            break;
        case 0x15:
            DL_SEG(0, arg0);
            DL_LIGHTS(0, D_80189238, D_80189240);
            func_800AB1F0(arg0);
            DL_LIGHTS(0, D_800BE548, D_800BE550);
            break;
        case 0x17:
        case 0x19:
            DL_SEG(0, arg0);
            DL_LIGHTS(0, D_80189238, D_80189240);
            func_800143A4(arg0);
            DL_LIGHTS(0, D_800BE548, D_800BE550);
            break;
        case 0x1b:
        case 0x1d:
            DL_SEG(0, arg0);
            DL_LIGHTS(0, D_80189238, D_80189240);
            func_8001585C(arg0);
            DL_LIGHTS(0, D_800BE548, D_800BE550);
            break;
        case 0x14:
            DL_SEG(0, arg0);
            DL_SEG(1, arg0);
            DL_LIGHTS(0, D_80189238, D_80189240);
            DL_LIGHTS(1, D_80189238, D_80189240);
            func_800AB174(arg0);
            DL_LIGHTS(0, D_800BE548, D_800BE550);
            DL_LIGHTS(1, D_800BE548, D_800BE550);
            break;
        case 0x16:
            DL_SEG(0, arg0);
            DL_SEG(1, arg0);
            DL_LIGHTS(0, D_80189238, D_80189240);
            DL_LIGHTS(1, D_80189238, D_80189240);
            func_800AB244(arg0);
            DL_LIGHTS(0, D_800BE548, D_800BE550);
            DL_LIGHTS(1, D_800BE548, D_800BE550);
            break;
        case 0x18:
        case 0x1a:
            DL_SEG(0, arg0);
            DL_SEG(1, arg0);
            DL_LIGHTS(0, D_80189238, D_80189240);
            DL_LIGHTS(1, D_80189238, D_80189240);
            func_80014AD4(arg0);
            DL_LIGHTS(0, D_800BE548, D_800BE550);
            DL_LIGHTS(1, D_800BE548, D_800BE550);
            break;
        case 0x1c:
        case 0x1e:
            DL_SEG(0, arg0);
            DL_SEG(1, arg0);
            DL_LIGHTS(0, D_80189238, D_80189240);
            DL_LIGHTS(1, D_80189238, D_80189240);
            func_80015BCC(arg0);
            DL_LIGHTS(0, D_800BE548, D_800BE550);
            DL_LIGHTS(1, D_800BE548, D_800BE550);
            break;
    }
}
