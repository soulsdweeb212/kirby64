#include "common.h"

#define A(p, a, b) { Gfx *_g = (p); _g->w0 = (a); _g->w1 = (b); }
#define B(p, a, b) { Gfx *_g = (p); _g->w1 = (b); _g->w0 = (a); }
typedef struct 
{
  u32 w0;
  u32 w1;
} Gfx;
extern struct 
{
  u32 a;
  Gfx *dl;
} D_8004A3D0;
extern u8 D_800D6B28;
extern u8 D_800D6B29;
extern u8 D_800D6B2A;
extern u8 D_800D6B2F;
extern s32 D_800D6B34;
extern s32 D_800D6B38;
extern s32 D_800D6B3C;
extern s32 D_800D6B40;
void func_800A58E4(s32 arg0)
{
  Gfx *gdl = D_8004A3D0.dl;
  A(gdl++, 0xE7000000, 0);
  B(gdl++, 0xE200001C, 0x504340);
  A(gdl++, 0xFA000000, ((((D_800D6B28 << 1) << 23) | ((D_800D6B29 & 0xFF) << 16)) | ((D_800D6B2A & 0xFF) << 8)) | (D_800D6B2F & 0xFF));
  A(gdl++, 0xFCFFFFFF, 0xFFFDF6FB);
  A(gdl++, (0xF6000000 | ((D_800D6B3C & 0x3FF) << 14)) | ((D_800D6B40 & 0x3FF) << 2), ((D_800D6B34 & 0x3FF) << 14) | ((D_800D6B38 & 0x3FF) << 2));
  A(gdl++, 0xE7000000, 0);
  B(gdl++, 0xE200001C, 0x5049D8);
  D_8004A3D0.dl = gdl;
}
