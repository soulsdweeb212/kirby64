#include "common.h"

typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
  s32 d;
} S8012BC18;
extern s32 D_8012BBF8;
extern s32 D_8012BC08;
extern S8012BC18 D_8012BC18[8];
void func_8010133C(void)
{
  int new_var2;
  int new_var;
  s32 i;
  D_8012BBF8 = 0;
  new_var2 = 0;
  new_var = new_var2;
 D_8012BC08 = 0; for (i = 0; i < 8; i++) {
    D_8012BC18[i].a = new_var;
  }

}
