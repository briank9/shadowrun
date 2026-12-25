// STATUS: MATCH twin of 00429fd0
// DOES: [Network] Copies a network identifier with a 64-bit number (offset 0x48): the number, the 64-byte text and the vtable.
// Netlib::Moniker copy ctor (0x00441650): key copied through a null-checked pointer, base vptr, 64-byte data copy, own vptr.
#include <string.h>
#pragma intrinsic(memcpy)
extern char IIdent_vftable;      // 0xf0afd4
extern char Moniker_vftable;     // 0xf0b568

struct Moniker {
  void* vptr;
  int data[16];
  int pad_44;
  __int64 key;                   // +0x48
  Moniker(const Moniker* s);
};

// FUNCTION: 00441650
Moniker::Moniker(const Moniker* s) {
  const __int64* k = s ? &s->key : 0;
  key = *k;
  vptr = &IIdent_vftable;
  memcpy(data, s->data, 64);
  vptr = &Moniker_vftable;
}
