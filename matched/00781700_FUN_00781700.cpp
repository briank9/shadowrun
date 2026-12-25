// STATUS: MATCH
// DOES: [Containers] Creates a copy of a tree entry, a key with a user identifier, in raw memory; does nothing if the memory is null.
#include <string.h>
#pragma intrinsic(memcpy)
extern void* vt_0xf0afd4;
extern void* vt_0xf0b568;
struct T { int pad0; int data[16]; int pad44; unsigned klo, khi; };
struct Dst { double d0; void* vptr; int data[16]; int pad4c; unsigned klo, khi; };
struct Src { double d0; T t; };
// FUNCTION: 00781700
void __stdcall CopyX(Dst* d, const Src* s) {
  if (d) {
    d->d0 = s->d0;
    const T* t = &s->t;
    const unsigned* k = t ? (const unsigned*)((const char*)t + 0x48) : 0;
    d->klo = k[0];
    d->khi = k[1];
    d->vptr = (void*)&vt_0xf0afd4;
    memcpy(d->data, t->data, 64);
    d->vptr = (void*)&vt_0xf0b568;
  }
}
