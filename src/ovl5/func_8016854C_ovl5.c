#include "common.h"

void func_80111C4C(void *);
void *func_80168408_ovl5(void *, void *, f32);

void *func_8016854C_ovl5(void *arg0, void *arg1, f32 arg2) {
    void *temp_v0;

    temp_v0 = func_80168408_ovl5(arg0, arg1, arg2);
    if (temp_v0 != NULL) {
        func_80111C4C(temp_v0);
    }
    return temp_v0;
}
