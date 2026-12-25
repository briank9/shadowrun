// STATUS: MATCH
// DOES: [Network] Creates a copy of a user identifier in raw memory; does nothing if the memory is null.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <string.h>
#pragma intrinsic(memcpy)
extern char IIdent_vftable;      // 0xf0afd4
extern char Moniker_vftable;     // 0xf0afe0

struct MonX {
  void* vptr;
  int data[16];
  __int64 key;                   // +0x48
  int tail;                      // +0x50
};

// FUNCTION: 006864d0
void __stdcall MonX_CopyFrom(MonX* d, const MonX* s) {
  if (d == 0) return;
  const __int64* k = s ? &s->key : 0;
  d->key = *k;
  d->vptr = &IIdent_vftable;
  memcpy(d->data, s->data, 64);
  d->vptr = &Moniker_vftable;
  d->tail = s->tail;
}
