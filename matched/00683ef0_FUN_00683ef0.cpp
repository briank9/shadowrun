// STATUS: MATCH
// DOES: [Network] Creates a copy of a user identifier with the number at offset 0x50.
// FUN_00683ef0 (00683ef0): twin of 00429fd0 + m_50 copy
#include <string.h>
#pragma intrinsic(memcpy)
extern char IIdent_vftable;
extern char Moniker_vftable;
struct Moniker {
  void* vptr;
  int data[16];
  int pad_44;
  __int64 key;
  int m_50;
  Moniker(const Moniker* s);
};
// FUNCTION: 00683ef0
Moniker::Moniker(const Moniker* s) {
  const __int64* k = s ? &s->key : 0;
  key = *k;
  vptr = &IIdent_vftable;
  memcpy(data, s->data, 64);
  vptr = &Moniker_vftable;
  m_50 = s->m_50;
}
