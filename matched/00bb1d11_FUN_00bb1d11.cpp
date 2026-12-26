// STATUS: MATCH
// FLAGS: /O1 /Gy /Oi
// DOES: [Font] Constructor of an open font file: one user, no data, linked only to itself.
// NAME: FontFile_ctor
#include <string.h>
void __stdcall FUN_00bb3e7b(void* p);
struct D { int v[3]; };
struct T { int f0, f4, f8, fc, f10; D d14; int f20, f24, f28; };
// FUNCTION: 00bb1d11 ?F@@YAXHPAUT@@@Z
static __declspec(noinline) void F(int a, T* self)
{
    self->fc = a; self->f10 = 0; self->f8 = 1; self->f20 = 0; self->f28 = 0;
    memset(&self->d14, 0, sizeof(D));
    FUN_00bb3e7b(self);
}
void Use(T* t, int a) { F(a, t); F(a + 1, t + 1); }
