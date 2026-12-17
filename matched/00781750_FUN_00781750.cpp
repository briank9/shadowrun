// STATUS: 73.0% partial; float variant of 00781700, codegen differs
#include <string.h>
#pragma intrinsic(memcpy)
extern void* vt_0xf0afd4;
extern void* vt_0xf0b568;
struct T { int pad0; int data[16]; int pad44; unsigned klo, khi; };
struct Dst { float d0; void* vptr; int data[16]; int pad4c; unsigned klo, khi; };
struct Src { float d0; T t; };
// FUNCTION: 00781750
void __stdcall CopyX(Dst* d, const Src* s) {
  if (d) {
    d->d0 = s->d0;
    const T* t = &s->t;
    const unsigned* k = t ? &t->klo : 0;
    unsigned lo = k[0];
    d->klo = lo;
    d->vptr = (void*)&vt_0xf0afd4;
    unsigned hi = k[1];
    d->khi = hi;
    memcpy(d->data, t->data, 64);
    d->vptr = (void*)&vt_0xf0b568;
  }
}
