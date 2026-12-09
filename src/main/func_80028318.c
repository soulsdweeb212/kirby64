#include "common.h"

#define SHL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define CMD2(pkt, a, b) { Acmd *_a = (Acmd *)(pkt); _a->w0 = (a); _a->w1 = (b); }
#define MIX(pkt, f, g, i, o) { Acmd *_a = (Acmd *)(pkt); _a->w0 = (SHL(0x0C, 24, 8) | SHL(f, 16, 8) | SHL(g, 0, 16)); _a->w1 = (u32)(SHL(i, 16, 16) | SHL(o, 0, 16)); }
typedef struct 
{
  u32 w0;
  u32 w1;
} Acmd;
typedef struct Dly
{
  s32 input;
  s32 output;
  s16 ffcoef;
  s16 fbcoef;
  s16 gain;
  u8 pE[0x12];
  void *lp;
  s32 rs;
} Dly;
typedef struct Fx
{
  u8 p0[0x14];
  s16 *base;
  s16 *input;
  s32 length;
  Dly *delay;
  u8 section_count;
} Fx;
typedef struct Q
{
  u8 p0[0x20];
  Fx *fx;
} Q;
typedef struct R
{
  u8 p0[0x40];
  Q *aux;
} R;
extern R *D_8003FB14;
Acmd *func_80027CB4();
Acmd *func_80027D58();
Acmd *func_80027E84();
Acmd *func_80027F38();
Acmd *func_8002810C();
Acmd *func_80028318(void)
{
  Fx *r;
  s16 i;
  s16 buff1;
  s16 buff2;
  s16 *out_ptr;
  s16 *new_var;
  s16 *in_ptr;
  Dly *d;
  s16 tmp;
  s16 *prev_out_ptr;
  Acmd *ptr;
  r = D_8003FB14->aux->fx;
  prev_out_ptr = NULL;
  ptr = func_80027CB4();
  CMD2(ptr++, 0x0C00DA83, 0x07C007C0);
  CMD2(ptr++, 0x0C005A82, 0x093007C0);
  buff2 = 0;
  buff1 = 0x170;
  ptr = func_80027D58(r, r->input, 0x7C0, ptr);
  CMD2(ptr++, 0x02000930, 0x170);
  for (i = 0; i < r->section_count; i++)
  {
    d = &r->delay[i];
    in_ptr = &r->input[-d->input];
    out_ptr = &r->input[-d->output];
    new_var = prev_out_ptr;
    if (in_ptr == new_var)
    {
 tmp = buff1; buff1 = buff2; buff2 = tmp;
    }
    else
    {
      ptr = func_80027F38(r, in_ptr, buff2, 0xB8, ptr);
    }
    ptr = func_8002810C(r, d, buff1, ptr);
    if (d->ffcoef)
    {
      MIX(ptr++, 0, (u16) d->ffcoef, buff2, buff1);
      if ((!d->rs) && (!d->lp))
      {
        ptr = func_80027D58(r, out_ptr, buff1, ptr);
      }
    }
    if (d->fbcoef)
    {
      MIX(ptr++, 0, (u16) d->fbcoef, buff1, buff2);
      ptr = func_80027D58(r, in_ptr, buff2, ptr);
    }
    if (d->lp)
    {
      ptr = func_80027E84(d->lp, buff1, ptr);
    }
    if (!d->rs)
    {
      ptr = func_80027D58(r, out_ptr, buff1, ptr);
    }
    if (d->gain)
    {
      MIX(ptr++, 0, (u16) d->gain, buff1, 0x930);
    }
    prev_out_ptr = &r->input[d->output];
  }

  r->input += 0xB8;
  if ((&r->base[r->length]) < r->input)
  {
    r->input -= r->length;
  }
  CMD2(ptr++, 0x0A000930, 0x07C00170);
  return ptr;
}
