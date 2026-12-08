#include "common.h"

typedef struct 
{
  u32 start;
  u32 len;
  u32 size;
  u32 ptr;
} Buf;
typedef struct 
{
  u32 n;
  u32 idx;
  Buf bufs[1];
} State;
typedef struct 
{
  u16 type;
  u8 pri;
  u8 status;
  void *retQueue;
  u32 dramAddr;
  u32 devAddr;
  u32 size;
  s32 p14;
} IoMesg;
extern s32 D_8003F334;
extern s32 D_80048CF0;
extern s32 D_80095E18[];
extern IoMesg D_80095F20[];
extern s32 func_8002FFA0(u32);
extern void func_800338C0(s32, IoMesg *, s32);
s32 func_8001E7A4(u32 addr, u32 len, State *state)
{
  u32 ptr;
  u32 end;
  s32 align = 0;
  State *new_var2;
  Buf *buf;
  int new_var;
  u32 new_var3;
  buf = &state->bufs[state->idx];
  new_var3 = buf->start;
  new_var = addr >= new_var3;
  end = buf->start + buf->len;
  if (new_var && (end >= (addr + len)))
  {
    ptr = (buf->ptr + addr) - buf->start;
  }
  else
  {
    state->idx++;
    if (state->idx >= state->n)
    {
      state->idx = 0;
    }
    buf = &(new_var2 = state)->bufs[new_var2->idx];
    ptr = buf->ptr;
    align = addr & 1;
    addr -= align;
    buf->start = addr;
    buf->len = buf->size;
    D_80095F20[D_8003F334].pri = 1;
    D_80095F20[D_8003F334].retQueue = D_80095E18;
    D_80095F20[D_8003F334].dramAddr = ptr;
    D_80095F20[D_8003F334].devAddr = addr;
    D_80095F20[D_8003F334].size = buf->size;
    func_800338C0(D_80048CF0, &D_80095F20[D_8003F334++], 0);
  }
  return func_8002FFA0(ptr) + align;
}
