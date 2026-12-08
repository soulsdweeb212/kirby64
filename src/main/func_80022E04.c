#include "common.h"

extern s32 D_8003DCA4;
extern u8 D_8003F688;
extern u8 D_80043DA0[];
extern s32 (*D_80096EF8)(void);
extern u8 D_80096F00[];
extern u8 D_80096F08[];
extern u8 D_80096F10[];
void func_800009E8(void *, void *, void *, s32);
void func_80021D34(s32, s32, s32, s32);
void func_80022248(s32, s32);
void func_800222C4(void *, s32);
void func_80022A44(s32, s32);
void func_8002D500(void *, void *, s32);
void func_80033EE0(s32, s32);
s32 func_80033FC0(s32);

/* filler: puts func_80022E04 at object offset 4 mod 32 so the dead-epilogue alignment nops match */
void func_80022E04_fill(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

void func_80022E04(s32 arg0)
{
  s32 sp4C;
  s32 sp48;
  s32 s2;
  s32 s0;
  s0 = 0;
  func_800009E8(D_80096F00, D_80096F10, D_80096F08, 1);
  while (1)
  {
    func_8002D500(D_80096F10, &sp4C, 1);
    if (D_8003F688 == 0)
    {
      if (sp48 == D_8003DCA4)
      {
        s0++;
      }
      else
      {
        s0 = 0;
      }
      sp48 = D_8003DCA4;
      if (s0 >= 300)
      {
        D_8003F688 = 1;
        s2 = func_80033FC0(0);
        func_80033EE0(0, 0xFA);
        func_80022248(0, 0);
        func_80022248(0x2030, 0);
        func_80022248(0, 0);
        func_80022248(0x808, 0);
        func_80022248(0, 0);
        func_80022248(0x8200, 0);
        func_80022248(0, 0);
        func_80022248(0x4100, 0);
        func_80022248(0, 0);
        func_80022248(0x404, 0);
        func_800222C4(D_80043DA0, 2);
        if (D_80096EF8 != 0)
        {
          func_80022248(0, 0);
          func_80022248(0x2030, 0);
          func_80021D34(0x19, 0x14, 0x10E, 0xD2);
          func_80022A44(0x1E, 0x19);
          s0 = D_80096EF8();
          if (s0 != 0)
          {
            func_80022248(0, 0);
            func_80022248(0x2030, 0);
            func_800222C4((void *) s0, 0);
          }
        }
        func_80022248(0, 0);
        s0 = 0;
        func_80022248(0x2030, 0);
        func_80033EE0(0, s2);
        D_8003F688 = 0;
      }
    }
  }
}
