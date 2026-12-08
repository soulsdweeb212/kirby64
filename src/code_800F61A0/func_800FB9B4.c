#include "common.h"

extern s32 D_801293F8;
extern s32 D_801293FC;
extern f32 D_80129400;
extern f32 D_80129404;
extern f32 *D_801242B4[];
extern f32 D_80128828;
extern f32 D_8012882C;
void func_800FB9B4(void)
{
  f32 *tbl;
  if (D_801293F8 != 0) {
    tbl = D_801242B4[D_801293F8];
    D_801293FC += 2;
    if (D_80128828 == tbl[D_801293FC]) {
      D_801293F8 = 0;
      D_801293FC = -2;
      D_80129400 = (D_80129404 = 0.0f);
      return;
    }
    if (D_8012882C == tbl[D_801293FC]) {
      D_801293FC = 0;
    }
    D_80129400 = tbl[D_801293FC];
    D_80129404 = tbl[D_801293FC + 1];
  }
}
